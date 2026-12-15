// FUN_0c8d1e68 @ 0xc8d1e68  (thumb)

undefined4 FUN_0c8d1e68(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  char *pcVar6;
  int *piVar7;
  uint unaff_r4;
  undefined4 *puVar8;
  char acStack_120 [248];
  undefined4 uStack_28;
  
  puVar8 = (undefined4 *)*param_1;
  if (puVar8 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cccbe84,0x2cc66bd0,0x2cdff8b4);
  }
  else {
    iVar1 = FUN_0c8cad34(puVar8[1],*(undefined1 *)(param_1 + 2),param_2);
    if (iVar1 != 0) {
      iVar2 = FUN_0c8cc8d4(*(undefined4 *)(iVar1 + 0x10));
      if (iVar2 != 0) {
        puVar8 = (undefined4 *)puVar8[1];
        if (puVar8 == (undefined4 *)0x0) {
          uStack_28 = 0x2cdfec50;
          FUN_0ca4ef40(3,0,0x2ccca92c,0x2cc66bd0);
        }
        else {
          iVar1 = FUN_0c8cb63c(*puVar8,param_2,&stack0xffffffe7);
          if (-1 < iVar1) {
            iVar1 = (unaff_r4 >> 0x18) + 1;
            piVar7 = (int *)puVar8[iVar1 * 2];
            while( true ) {
              if (puVar8 + iVar1 * 2 == piVar7) {
                return 0;
              }
              if (param_2 == piVar7[2]) break;
              piVar7 = (int *)*piVar7;
            }
            iVar1 = piVar7[3];
            piVar7[3] = iVar1 + -1;
            if (iVar1 + -1 != 0) {
              return 0;
            }
            piVar5 = (int *)piVar7[1];
            *(int **)(*piVar7 + 4) = piVar5;
            *piVar5 = *piVar7;
            *piVar7 = 0;
            piVar7[1] = 0;
            FUN_0c8cbbb0(unaff_r4 >> 0x18,piVar7[4]);
            FUN_0ca57f88(piVar7);
            return 0;
          }
        }
        return 0xffffffff;
      }
      FUN_0ca4ecfc(acStack_120,param_1[1],0x100);
      FUN_0ca4ec80(acStack_120,0x2cbef188,0x100);
      FUN_0ca4ec80(acStack_120,*(undefined4 *)(iVar1 + 0x10),0x100);
      iVar2 = func_0x0c5975d8(acStack_120);
      if (iVar2 != 0) {
        pcVar6 = acStack_120 + iVar2 + 1;
        do {
          pcVar6 = pcVar6 + -1;
          if (*pcVar6 == '/') {
            acStack_120[iVar2] = '\0';
            iVar3 = FUN_0ca53f70(acStack_120);
            if (iVar3 != 0) {
              FUN_0c8fd5b0(acStack_120);
            }
            acStack_120[iVar2] = '/';
            break;
          }
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
      iVar2 = FUN_0ca284b8(acStack_120,0x407,0x1a4);
      if (-1 < iVar2) {
        iVar1 = FUN_0c8cbd6c(*puVar8,iVar1,iVar2);
        if (iVar1 != 0) {
          FUN_0ca4ef40(3,0,0x2cccbfcc,0x2cc66bd0,0x2cdff7f4,acStack_120);
        }
        FUN_0c8cae6c(puVar8[1],*(undefined1 *)(param_1 + 2),param_2);
        uVar4 = FUN_0ca2661c(iVar2);
        return uVar4;
      }
      FUN_0ca4ef40(3,0,0x2cccbfa8,0x2cc66bd0,0x2cdff7f4,acStack_120);
      uVar4 = FUN_0c8cae6c(puVar8[1],*(undefined1 *)(param_1 + 2),param_2);
      return uVar4;
    }
  }
  uVar4 = FUN_0ca4ef40(3,0,0x2cccbea0,0x2cc66bd0,0x2cdff7f4,param_2);
  return uVar4;
}


