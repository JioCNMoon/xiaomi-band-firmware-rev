// FUN_0c8a29c0 @ 0xc8a29c0  (thumb)

undefined4 FUN_0c8a29c0(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined1 auStack_50 [24];
  int iStack_38;
  
  iVar2 = func_0x0c596660(0xc);
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc3098,0x2ccc2e70,0x2cdfb13c);
    return 0;
  }
  func_0x0c597580(iVar2,0x70);
  iVar3 = func_0x0c597308(param_1);
  do {
    if (iVar3 == 0) {
      FUN_0c8a2198();
      piVar6 = (int *)func_0x0c597308(iVar2);
joined_r0x0c8a2a6a:
      do {
        piVar1 = piVar6;
        if (piVar1 == (int *)0x0) {
          iVar3 = func_0x0c5967e8(iVar2);
          if (iVar3 == 0) {
            func_0x0c596e18(auStack_50,0,0x28);
            auStack_50[0] = 7;
            iStack_38 = iVar2;
            FUN_0c8f7474(0x22,auStack_50,1);
          }
          else {
            func_0x0c596ba8(iVar2,0);
            func_0x0c596b38(iVar2);
          }
          FUN_0c280bc0(0x20116ca0,0xc8a1b59,500,0,0,0);
          return 1;
        }
        piVar6 = (int *)func_0x0c597628(iVar2,piVar1);
        iVar5 = *piVar1;
        iVar4 = piVar1[1];
        iVar8 = piVar1[2];
        for (iVar3 = func_0x0c597308(0x200eb140); iVar3 != 0;
            iVar3 = func_0x0c597628(0x200eb140,iVar3)) {
          piVar7 = (int *)func_0x0c597308(iVar3);
          if ((piVar7 != (int *)0x0) && (iVar4 == piVar7[1] && iVar5 == *piVar7)) {
            iVar4 = func_0x0c597308(iVar3);
            goto joined_r0x0c8a2b1a;
          }
        }
LAB_0c8a2aae:
        FUN_0c8a2068(piVar1);
        func_0x0c597188(iVar2,piVar1);
        func_0x0c596b38(piVar1);
      } while( true );
    }
    iVar4 = FUN_0c8a1b80(iVar3);
    if (iVar4 != 0) {
      iVar4 = FUN_0c8a1e80(iVar3);
      iVar5 = FUN_0c8a2330();
      if (iVar5 == 0) goto LAB_0c8a2b48;
      if (*(char *)(iVar4 + 0x65) != '\0') {
        iVar5 = func_0x0c596f40(iVar2);
        if (iVar5 == 0) {
          FUN_0ca4ef40(3,0,0x2ccc3134,0x2ccc2e70,0x2cdfb13c);
LAB_0c8a2b48:
          if (*(int *)(iVar4 + 0x20) != 0) {
            func_0x0c596b38();
          }
          *(undefined4 *)(iVar4 + 0x20) = 0;
          if (*(int *)(iVar4 + 0x24) != 0) {
            func_0x0c596b38();
            *(undefined4 *)(iVar4 + 0x24) = 0;
          }
          func_0x0c596b38(iVar4);
          for (iVar3 = func_0x0c597308(iVar2); iVar3 != 0; iVar3 = func_0x0c597628(iVar2,iVar3)) {
            FUN_0c8a2068(iVar3);
          }
          func_0x0c596ba8(iVar2,0);
          func_0x0c596b38(iVar2);
          return 0;
        }
        func_0x0c595e00(iVar5,0,0x70);
        iVar5 = FUN_0c8a2228(iVar5,iVar4);
        if (iVar5 == 0) goto LAB_0c8a2b48;
      }
      if (*(int *)(iVar4 + 0x20) != 0) {
        func_0x0c596b38();
      }
      *(undefined4 *)(iVar4 + 0x20) = 0;
      if (*(int *)(iVar4 + 0x24) != 0) {
        func_0x0c596b38();
        *(undefined4 *)(iVar4 + 0x24) = 0;
      }
      func_0x0c596b38(iVar4);
    }
    iVar3 = func_0x0c597628(param_1,iVar3);
  } while( true );
joined_r0x0c8a2b1a:
  if (iVar4 == 0) goto LAB_0c8a2aae;
  if (iVar8 == *(int *)(iVar4 + 8)) goto joined_r0x0c8a2a6a;
  iVar4 = func_0x0c597628(iVar3);
  goto joined_r0x0c8a2b1a;
}


