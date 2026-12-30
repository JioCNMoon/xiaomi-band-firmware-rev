// FUN_0c22f106 @ 0xc22f106  (thumb)

undefined4 FUN_0c22f106(undefined4 param_1,uint param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int unaff_r4;
  int unaff_r5;
  
  do {
    iVar3 = FUN_0c112640(*(undefined4 *)(unaff_r4 + 0x14),param_2,param_3);
    if (iVar3 < 0) {
      puVar1 = (undefined4 *)FUN_0c1245bc();
      FUN_0c1306fc(*puVar1);
      FUN_0c22e958();
      return 0xffffffff;
    }
    uVar4 = *(uint *)(unaff_r4 + 0x78);
    param_2 = *(int *)(unaff_r4 + 4) + iVar3;
    *(uint *)(unaff_r4 + 4) = param_2;
    if (uVar4 <= param_2) {
      iVar3 = *(int *)(unaff_r4 + 0x7c);
      if (*(int *)(unaff_r4 + 0x7c) == 0) {
        *(undefined4 *)(unaff_r4 + 4) = *(undefined4 *)(unaff_r4 + 0x28);
        *(undefined4 *)(unaff_r4 + 0x78) = *(undefined4 *)(unaff_r4 + 0x28);
        *(int *)(unaff_r4 + 0x7c) = *(int *)(unaff_r4 + 0x1c);
        iVar3 = *(int *)(unaff_r4 + 0x1c);
      }
      do {
        do {
          while( true ) {
            iVar2 = FUN_0c22cf50();
            if (iVar2 == -2) {
              FUN_0c22e958();
              return 0xffffffff;
            }
            iVar5 = *(int *)(unaff_r4 + 0x7c);
            if (iVar5 == iVar3) {
              if (unaff_r5 == 4) {
                iVar5 = 1;
              }
              if (unaff_r5 == 4) {
                *(int *)(unaff_r4 + 0x50) = iVar5;
              }
              return 0;
            }
            if (iVar5 != 0) break;
            uVar4 = *(uint *)(unaff_r4 + 0x78);
            param_2 = *(uint *)(unaff_r4 + 4);
            if (param_2 < uVar4) goto LAB_0c22f0fa;
            *(undefined4 *)(unaff_r4 + 4) = *(undefined4 *)(unaff_r4 + 0x28);
            *(undefined4 *)(unaff_r4 + 0x78) = *(undefined4 *)(unaff_r4 + 0x28);
            *(int *)(unaff_r4 + 0x7c) = *(int *)(unaff_r4 + 0x1c);
            iVar3 = *(int *)(unaff_r4 + 0x1c);
          }
          iVar3 = iVar5;
        } while ((unaff_r5 == 0) || ((unaff_r5 == 4 && (iVar2 != 1))));
        uVar4 = *(uint *)(unaff_r4 + 0x78);
        param_2 = *(uint *)(unaff_r4 + 4);
      } while (uVar4 <= param_2);
    }
LAB_0c22f0fa:
    param_3 = uVar4 - param_2;
    if (0x3fffffff < param_3) {
      param_3 = 0x40000000;
    }
  } while( true );
}


