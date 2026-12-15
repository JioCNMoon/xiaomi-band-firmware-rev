// sc7061_wdt_enable_4 @ 0xc96d754  (thumb)

int sc7061_wdt_enable_4(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r6;
  int *piVar5;
  undefined8 uVar7;
  int *piVar6;
  
  iVar4 = param_4;
  if ((param_1 == 0) ||
     (iVar4 = *(int *)(param_1 + 0x24), unaff_r4 = param_1, unaff_r6 = param_4, iVar4 == 0)) {
    FUN_0ca3dfe4(0x2ccedbc4,0x4fe,0,iVar4,param_4);
  }
  else {
    uVar2 = (uint)*(byte *)(*(int *)(param_1 + 0x28) + 8);
    if (param_3 - 0xacbU < 2) goto LAB_0c96d812;
    if (uVar2 == 0) {
      return 0;
    }
    if (param_3 != 0xac6) {
      piVar3 = *(int **)(param_1 + 0x48);
      goto LAB_0c96d78a;
    }
  }
  uVar2 = 0;
  do {
    param_3 = *(int *)(*(int *)(unaff_r4 + 0x48) + uVar2 * 4);
    param_4 = unaff_r6;
    if ((param_3 == 0) || (*(int *)(param_3 + 0x24) == 0)) {
      do {
        while( true ) {
          uVar7 = FUN_0ca3dfe4(0x2ccedbc4,0x34b,0);
          uVar2 = (uint)((ulonglong)uVar7 >> 0x20);
          param_1 = (int)uVar7;
LAB_0c96d812:
          if (uVar2 == 0) {
            return 0;
          }
          piVar3 = *(int **)(param_1 + 0x48);
          piVar5 = piVar3;
          do {
            piVar6 = piVar5 + 1;
            iVar4 = *(int *)(*piVar5 + 0x28);
            if ((*(int *)(iVar4 + 0x34) == 0) || (*(int *)(iVar4 + 0x38) == 0)) {
              FUN_0c96b58c(0x2ccede3c,*(undefined1 *)(iVar4 + 10));
              return -0x8a;
            }
            piVar5 = piVar6;
          } while (piVar6 != piVar3 + uVar2);
LAB_0c96d78a:
          if (param_3 != 0xac7) break;
          uVar2 = 0;
          param_3 = *piVar3;
          while ((param_3 != 0 && (*(int *)(param_3 + 0x24) != 0))) {
            FUN_0c96b58c(0x2ccede70,0xac7,param_4);
            iVar4 = FUN_0c971d68(param_3,param_4 + 4,0);
            FUN_0c96b58c(0x2ccedea0,*(undefined1 *)(*(int *)(param_3 + 0x28) + 10),
                         *(undefined4 *)(param_4 + 4));
            if (iVar4 < 0) {
              return iVar4;
            }
            uVar2 = uVar2 + 1;
            if ((uint)*(byte *)(*(int *)(unaff_r4 + 0x28) + 8) <= (uVar2 & 0xff)) {
              return 0;
            }
            param_3 = *(int *)(*(int *)(unaff_r4 + 0x48) + uVar2 * 4);
          }
        }
        uVar2 = 0;
        iVar4 = *piVar3;
        while ((iVar4 != 0 && (*(int *)(iVar4 + 0x24) != 0))) {
          FUN_0c96b58c(0x2ccede70,param_3,param_4);
          if (param_3 == 0xacb) {
            iVar1 = FUN_0c96d0b4(iVar4,param_4 + 4,1);
          }
          else if (param_3 == 0xacc) {
            iVar1 = FUN_0c96d0b4(iVar4,param_4 + 4,0);
          }
          else {
            if (param_3 != 0xac8) {
              FUN_0c96b58c(0x2ccedee8);
              return -0x19;
            }
            iVar1 = FUN_0c971fa8(iVar4,*(undefined4 *)(param_4 + 4));
            FUN_0c96b58c(0x2ccedec0,*(undefined1 *)(*(int *)(iVar4 + 0x28) + 10),
                         *(undefined4 *)(param_4 + 4));
          }
          if (iVar1 < 0) {
            return iVar1;
          }
          uVar2 = uVar2 + 1;
          if ((uint)*(byte *)(*(int *)(unaff_r4 + 0x28) + 8) <= (uVar2 & 0xff)) {
            return 0;
          }
          iVar4 = *(int *)(*(int *)(unaff_r4 + 0x48) + uVar2 * 4);
        }
      } while( true );
    }
    FUN_0c96b58c(0x2ccede70,0xac6,unaff_r6);
    iVar4 = FUN_0c971d68(param_3,unaff_r6 + 4,1);
    FUN_0c96b58c(0x2ccede84,*(undefined1 *)(*(int *)(param_3 + 0x28) + 10),
                 *(undefined4 *)(unaff_r6 + 4));
    if (iVar4 < 0) {
      return iVar4;
    }
    uVar2 = uVar2 + 1;
  } while ((uVar2 & 0xff) < (uint)*(byte *)(*(int *)(unaff_r4 + 0x28) + 8));
  return 0;
}


