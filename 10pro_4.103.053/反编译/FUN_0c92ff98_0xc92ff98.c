// FUN_0c92ff98 @ 0xc92ff98  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c92ff98(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int unaff_r5;
  
  iVar2 = iRam2011afa8;
  if (iRam2011afa8 == 0) {
    FUN_0ca3dfe4(0x2cce04d8,0x4f8,0);
LAB_0c93005e:
    FUN_0ca4ef40(3,0,0x2cce07fc);
    if (*(int *)(unaff_r5 + 0xc) != 0) {
      FUN_0ca57f88();
      *(undefined4 *)(unaff_r5 + 0xc) = 0;
    }
    if (*(int *)(unaff_r5 + 8) != 0) {
      FUN_0ca57f88();
      *(undefined4 *)(unaff_r5 + 8) = 0;
    }
    return 0xfffffff4;
  }
  iVar1 = FUN_0ca58054(0x1000);
  unaff_r5 = 0x2011afec;
  iRam2011aff4 = iVar1;
  if (iVar1 != 0) {
    iVar1 = FUN_0ca58054(0x2000);
    iRam2011aff8 = iVar1;
    if (iVar1 != 0) {
      uRam2011aff0 = 1;
      iVar1 = FUN_0c9313a0(0x2011affc,iVar1,0x2000);
      if (iVar1 != 0) {
        iVar1 = *(int *)(iVar2 + 0x10);
        iVar1 = (**(code **)(*(int *)(iVar1 + 8) + 8))
                          (*(undefined4 *)(iVar1 + 4),&UNK_0c92fb01,&UNK_0c92f355,param_1);
        if (iVar1 == 0) {
          FUN_0ca4ef40(6,0,0x2cce081c);
          iVar2 = *(int *)(iVar2 + 0x10);
          (**(code **)(*(int *)(iVar2 + 8) + 0x14))
                    (*(undefined4 *)(iVar2 + 4),iRam2011aff4,0x1000,0);
          uRam2011aff0 = 1;
          uRam2011afe8 = 0;
          if (iRam2011afa8 == 0) {
            uRam2011afe8 = 0;
            uRam2011aff0 = 1;
            return 0;
          }
          if (*(int *)(iRam2011afa8 + 0xc0) < 1) {
            uRam2011afe8 = 0;
            uRam2011aff0 = 1;
            return 0;
          }
          FUN_0ca6c348(1,0x2011afd0);
          FUN_0ca6c144(1,0x2011afd0,&UNK_0c92f381,0,0x5dc);
          return 0;
        }
        goto LAB_0c93005e;
      }
      iVar1 = FUN_0ca3dfe4(0x2cce04d8,0x50a,0);
    }
    iVar1 = FUN_0ca3dfe4(0x2cce04d8,0x501,iVar1);
  }
  FUN_0ca3dfe4(0x2cce04d8,0x4fb,iVar1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


