// FUN_0c9e9268 @ 0xc9e9268  (thumb)

undefined4 FUN_0c9e9268(undefined4 param_1)

{
  code *pcVar1;
  ushort uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  ushort *puVar7;
  int iVar8;
  int iVar9;
  
  piVar3 = (int *)FUN_0c609bd8(param_1,1);
  if (piVar3 == (int *)0x0) {
    FUN_0c60b8d8(param_1,1,0x2ccb980c);
LAB_0c9e9390:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc9e9394);
    (*pcVar1)();
  }
  iVar8 = *piVar3;
  if (iVar8 == 0) goto LAB_0c9e9390;
  uVar2 = FUN_0c609928(param_1,2,0);
  if (0x43 < uVar2) {
    FUN_0c60b8d8(param_1,2,0x2ccb98a8);
    return 0;
  }
  iVar4 = FUN_0c6093a8(param_1,3);
  puVar7 = (ushort *)piVar3[3];
  if (puVar7 == (ushort *)0x0) {
    if (iVar4 < 1) {
      return 0;
    }
    iVar4 = 0;
  }
  else {
    iVar6 = piVar3[2];
    if (iVar6 < 1) {
      if (iVar4 < 1) {
        return 0;
      }
      goto LAB_0c9e9324;
    }
    iVar9 = 0;
    if (iVar4 < 1) {
      do {
        while (puVar7[iVar9 * 6] == uVar2) {
          FUN_0c60c6f4(param_1,0xfff0b9d8,*(undefined4 *)(puVar7 + iVar9 * 6 + 4));
          puVar7[iVar9 * 6] = 0xffff;
          (puVar7 + iVar9 * 6 + 4)[0] = 0xfffe;
          (puVar7 + iVar9 * 6 + 4)[1] = 0xffff;
          func_0x0ca00aa8(iVar8,0);
          (puVar7 + iVar9 * 6 + 2)[0] = 0;
          (puVar7 + iVar9 * 6 + 2)[1] = 0;
          iVar6 = piVar3[2];
          iVar9 = iVar9 + 1;
          if (iVar6 <= iVar9) {
            return 0;
          }
          puVar7 = (ushort *)piVar3[3];
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < iVar6);
      return 0;
    }
    iVar4 = 0;
    do {
      if (*(ushort *)((int)puVar7 + iVar9) == uVar2) {
        FUN_0c60c6f4(param_1,0xfff0b9d8,*(undefined4 *)((int)puVar7 + iVar9 + 8));
        *(undefined2 *)((int)puVar7 + iVar9) = 0xffff;
        *(undefined4 *)((int)puVar7 + iVar9 + 8) = 0xfffffffe;
        func_0x0ca00aa8(iVar8,0);
        *(undefined4 *)((int)puVar7 + iVar9 + 4) = 0;
        puVar7 = (ushort *)piVar3[3];
        if (puVar7 == (ushort *)0x0) goto LAB_0c9e936a;
        if (iVar4 == 0) goto LAB_0c9e9324;
        iVar6 = piVar3[2];
        goto LAB_0c9e9318;
      }
      iVar4 = iVar4 + 1;
      iVar9 = iVar9 + 0xc;
    } while (iVar4 != iVar6);
    if (puVar7 != (ushort *)0x0) {
LAB_0c9e9318:
      if (iVar6 == iVar4) {
        iVar6 = (iVar6 + 1) * 0xc;
        iVar4 = power_event_report_callback(puVar7,iVar6);
        if (iVar4 != 0) {
          piVar3[3] = iVar4;
          puVar7 = (ushort *)(iVar4 + iVar6 + -0xc);
          piVar3[2] = piVar3[2] + 1;
          goto LAB_0c9e9324;
        }
        goto LAB_0c9e941e;
      }
      puVar7 = puVar7 + iVar4 * 6;
      goto LAB_0c9e9324;
    }
  }
LAB_0c9e936a:
  iVar6 = async_complete_screen_state_change(0xc,1);
  if (iVar6 == 0) {
LAB_0c9e941e:
    uVar5 = FUN_0c60b864(param_1,0x2ccb98bc);
    return uVar5;
  }
  piVar3[3] = iVar6;
  puVar7 = (ushort *)(iVar6 + iVar4 * 0xc);
  piVar3[2] = 1;
LAB_0c9e9324:
  func_0x0ca002d0(iVar8,&UNK_0caae9b9,uVar2,param_1);
  *puVar7 = uVar2;
  uVar5 = FUN_0c9e813c(param_1,3);
  *(undefined4 *)(puVar7 + 4) = uVar5;
  uVar5 = func_0x0ca00d00(iVar8,0);
  *(undefined4 *)(puVar7 + 2) = uVar5;
  return 0;
}


