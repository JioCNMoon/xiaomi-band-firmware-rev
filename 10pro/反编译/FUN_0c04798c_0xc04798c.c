// FUN_0c04798c @ 0xc04798c  (thumb)

void FUN_0c04798c(int *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  uint uStack_20;
  uint uStack_1c;
  
  iVar8 = *param_1;
  if ((*(ushort *)(iVar8 + 0x32) & 0x3f0) == 0) {
    return;
  }
  uVar7 = 0;
  puVar6 = *(undefined4 **)(iVar8 + 0xc);
  while ((-1 < (int)((uint)*(byte *)((int)puVar6 + 7) << 0x1e) ||
         ((puVar6[1] & 0xffffff) != param_1[2]))) {
    uVar7 = uVar7 + 1;
    puVar6 = puVar6 + 2;
    if (((uint)*(ushort *)(iVar8 + 0x32) << 0x16) >> 0x1a == uVar7) {
      return;
    }
  }
  bVar1 = *(byte *)(param_1 + 1);
  if (bVar1 < 0x68) {
    if (0x59 < bVar1) {
      switch(bVar1) {
      case 0x5a:
      case 0x66:
      case 0x67:
        goto code_r0x0c047a16;
      default:
        goto LAB_0c047aa6;
      case 0x61:
        uVar4 = param_1[3];
        uVar5 = param_1[4];
        uStack_20 = uVar5;
        if (((uVar4 != 0) && (uStack_20 = uVar4, uVar5 != 0)) && (uStack_20 = uVar5, param_2 < 0x80)
           ) {
          uStack_20 = uVar4;
        }
        goto LAB_0c047a20;
      }
    }
    if (bVar1 < 0x3a) {
      if (0x1b < bVar1) {
        uVar4 = 1 << (uint)(byte)(bVar1 - 0x1c);
        if ((uVar4 & 0x20200081) != 0) goto LAB_0c047ac4;
        if ((uVar4 & 0x3000000) != 0) goto code_r0x0c047a16;
      }
    }
    else if (((byte)(bVar1 - 0x3d) < 0x1c) &&
            ((int)((0x8000101U >> (uint)(byte)(bVar1 - 0x3d)) << 0x1f) < 0)) {
LAB_0c047ac4:
      if (param_2 < 1) {
        uStack_20 = param_1[3] & 0xffffff;
      }
      else if (param_2 < 0xff) {
        iVar2 = 0xff - param_2;
        uStack_20 = (uint)CONCAT21(CONCAT11((char)((param_2 * (uint)*(byte *)((int)param_1 + 0x12) +
                                                    iVar2 * (uint)*(byte *)((int)param_1 + 0xe) +
                                                   0x80) * 0x10102 >> 0x18),
                                            (char)((param_2 * (uint)*(byte *)((int)param_1 + 0x11) +
                                                    iVar2 * (uint)*(byte *)((int)param_1 + 0xd) +
                                                   0x80) * 0x10102 >> 0x18)),
                                   (char)((param_2 * (uint)*(byte *)(param_1 + 4) +
                                           iVar2 * (uint)*(byte *)(param_1 + 3) + 0x80) * 0x8081 >>
                                         0x17));
      }
      else {
        uStack_20 = param_1[4] & 0xffffff;
      }
      goto LAB_0c047a20;
    }
  }
LAB_0c047aa6:
  if (param_2 != 0) {
    if (param_2 != 0xff) {
      uStack_20 = param_1[3] + (param_2 * (param_1[4] - param_1[3]) >> 8);
      goto LAB_0c047a20;
    }
LAB_0c047a5c:
    uStack_20 = param_1[4];
    goto LAB_0c047a20;
  }
LAB_0c047a1c:
  uStack_20 = param_1[3];
LAB_0c047a20:
  uStack_1c = 0;
  iVar2 = FUN_0c048c14(*puVar6,bVar1,&uStack_1c);
  if (iVar2 == 0) {
    uVar3 = (undefined1)param_1[1];
  }
  else {
    uVar3 = (undefined1)param_1[1];
    if ((uStack_20 == uStack_1c) &&
       ((uStack_20 & 0xffff) + (uStack_20 >> 0x10 & 0xff) * 0x10000 ==
        (uStack_1c & 0xffff) + (uStack_1c >> 0x10 & 0xff) * 0x10000)) {
      FUN_0c048b24(*(undefined4 *)(*(int *)(iVar8 + 0xc) + uVar7 * 8),uVar3);
      return;
    }
  }
  FUN_0c048b24(*(undefined4 *)(*(int *)(iVar8 + 0xc) + uVar7 * 8),uVar3,uStack_20);
  if (cRam2010319c != '\0') {
    FUN_0c0470ac(*param_1,param_1[2],(char)param_1[1]);
    return;
  }
  return;
code_r0x0c047a16:
  if (0xfe < param_2) goto LAB_0c047a5c;
  goto LAB_0c047a1c;
}


