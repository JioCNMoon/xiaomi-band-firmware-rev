// FUN_0c92fce4 @ 0xc92fce4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c92fce4(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_r4;
  int *unaff_r10;
  undefined4 *puVar3;
  
  if (iRam2011afa0 == 0) {
    iRam2011afa0 = FUN_0c92d6a4(0x2cbd6bdc);
    if (param_2 == (int *)0x0) goto LAB_0c92fe1e;
LAB_0c92fd04:
    unaff_r4 = (undefined4 *)FUN_0ca58054(0x19d0);
    if (unaff_r4 == (undefined4 *)0x0) {
      FUN_0ca3dfe4(0x2cce04d8,0x396,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    unaff_r4[4] = param_2;
    *unaff_r4 = 0x2ce0bca4;
    uRam2011afec = *(undefined4 *)(param_2[1] + 0x5c);
    unaff_r10 = (int *)0x2011afa8;
    iVar1 = *(int *)(*param_2 + 8);
    puRam2011afa8 = unaff_r4;
    unaff_r4[0x670] = iVar1;
    if (0 < iVar1) {
      iVar1 = FUN_0ca58054(iVar1 * 0x60);
      unaff_r4[0x660] = iVar1;
      if (iVar1 == 0) goto LAB_0c92fe2a;
    }
    puVar3 = unaff_r4 + 0x2b;
    FUN_0ca42574(puVar3);
    iVar2 = FUN_0c9f7748(unaff_r4,param_1,*param_2,*(undefined4 *)(*param_2 + 0x14));
    if (iVar2 < 0) {
      FUN_0ca4ef40(3,0,0x2cce0754,iVar2);
      iVar1 = unaff_r4[0x660];
    }
    else {
      iVar1 = (**(code **)(*(int *)(unaff_r4[4] + 8) + 0x1c))
                        (*(undefined4 *)(unaff_r4[4] + 4),0xc92f981,unaff_r4);
      if (iVar1 == 0) {
        iVar2 = -5;
      }
      else {
        iVar2 = (**(code **)(*(int *)(unaff_r4[4] + 8) + 0x24))(*(undefined4 *)(unaff_r4[4] + 4),0);
        if (-1 < iVar2) {
          FUN_0ca4ef40(6,0,0x2cce0774);
          iVar2 = FUN_0ca6a4b0(0x2cce0790,0x6e,0x2000,&UNK_0c930e15,0);
          if (-1 < iVar2) {
            return 0;
          }
          FUN_0ca4ef40(4,0,0x2cce07a4,iVar2);
        }
        (**(code **)(*(int *)(unaff_r4[4] + 8) + 0x20))(*(undefined4 *)(unaff_r4[4] + 4),iVar1);
      }
      FUN_0c9f7968(unaff_r4,param_1);
      iVar1 = unaff_r4[0x660];
    }
    puRam2011afa8 = (undefined4 *)0x0;
    if (iVar1 != 0) {
      FUN_0ca57f88();
    }
  }
  else {
    if (param_2 != (int *)0x0) goto LAB_0c92fd04;
LAB_0c92fe1e:
    iVar1 = FUN_0ca3dfe4(0x2cce04d8,0x390,param_2);
LAB_0c92fe2a:
    iVar2 = -0xc;
    *unaff_r10 = iVar1;
    puVar3 = unaff_r4 + 0x2b;
  }
  FUN_0ca67c64(puVar3);
  FUN_0ca57f88(unaff_r4);
  FUN_0c92d6c8(iRam2011afa0,1);
  FUN_0c92dc88(iRam2011afa0);
  return iVar2;
}


