// focus_total_label @ 0xc1c4450  (thumb)

void focus_total_label(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  bool bVar8;
  int iStack_24;
  
  uVar3 = 0;
  iVar7 = *param_1;
  while( true ) {
    if (((uint)*(ushort *)(iVar7 + 0x22) << 0x17) >> 0x1a <= uVar3) {
      return;
    }
    puVar6 = (undefined4 *)(*(int *)(iVar7 + 0xc) + uVar3 * 8);
    if (((int)((uint)*(byte *)((int)puVar6 + 7) << 0x1e) < 0) &&
       ((puVar6[1] & 0xffffff) == param_1[2])) break;
    uVar3 = uVar3 + 1;
  }
  uVar5 = (uint)*(ushort *)(param_1 + 1);
  if (uVar5 == 0x61) {
    iVar4 = param_1[3];
    iVar1 = param_1[4];
    iVar2 = iVar1;
    if (((iVar4 != 0) && (iVar2 = iVar4, iVar1 != 0)) && (0x7f < (int)param_2)) {
      iVar2 = iVar1;
    }
    goto LAB_0c1c4500;
  }
  if (uVar5 < 0x62) {
    if (uVar5 < 0x56) {
      if (uVar5 < 0x44) {
        if (uVar5 < 0x35) {
          if (0x32 < uVar5) goto LAB_0c1c44e8;
          bVar8 = (uVar5 & 0xffffffef) == 0x20;
        }
        else {
          bVar8 = uVar5 == 0x36;
        }
        if (bVar8) {
LAB_0c1c44d4:
          if ((int)param_2 < 1) goto LAB_0c1c44ec;
          if ((int)param_2 < 0xff) {
            iVar2 = func_0x0c4747bc((char)param_1[4],*(undefined1 *)((int)param_1 + 0x11),
                                    *(undefined1 *)((int)param_1 + 0x12),(char)param_1[3],
                                    *(undefined1 *)((int)param_1 + 0xd),
                                    *(undefined1 *)((int)param_1 + 0xe),param_2 & 0xff);
            goto LAB_0c1c4500;
          }
          goto LAB_0c1c44dc;
        }
      }
      else if ((int)((0x20009U >> (uVar5 - 0x44 & 0xff)) << 0x1f) < 0) goto LAB_0c1c44d4;
    }
    else {
      bVar8 = uVar5 == 0x57;
LAB_0c1c44e6:
      if (bVar8) goto LAB_0c1c44e8;
    }
    if (param_2 == 0) {
LAB_0c1c44ec:
      iVar2 = param_1[3];
      goto LAB_0c1c4500;
    }
    if (param_2 != 0xff) {
      iVar2 = param_1[3] + ((int)(param_2 * (param_1[4] - param_1[3])) >> 8);
      goto LAB_0c1c4500;
    }
  }
  else {
    if (uVar5 != 0x66) {
      bVar8 = uVar5 == 0x67;
      goto LAB_0c1c44e6;
    }
LAB_0c1c44e8:
    if ((int)param_2 < 0xff) goto LAB_0c1c44ec;
  }
LAB_0c1c44dc:
  iVar2 = param_1[4];
LAB_0c1c4500:
  iVar1 = FUN_0c1ba59e(*puVar6,uVar5,&iStack_24);
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = iStack_24 - iVar2;
    if (iVar1 != 0) {
      iVar1 = 1;
    }
  }
  func_0x0c1d9dd0(*(undefined4 *)(*(int *)(iVar7 + 0xc) + uVar3 * 8),(short)param_1[1],iVar2);
  if (iVar1 == 0) {
    return;
  }
  FUN_0c1c0bcc(*param_1,param_1[2],(short)param_1[1]);
  return;
}


