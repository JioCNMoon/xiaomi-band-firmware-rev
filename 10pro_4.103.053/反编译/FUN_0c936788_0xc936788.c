// FUN_0c936788 @ 0xc936788  (thumb)

int FUN_0c936788(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_r4;
  undefined4 *unaff_r9;
  
  if (iRam2011b380 == 0) {
    iRam2011b380 = FUN_0c92d6a4(0x2cce1fd8);
    if (param_2 == (int *)0x0) goto LAB_0c936880;
LAB_0c9367a4:
    unaff_r4 = (undefined4 *)FUN_0ca58054(0xde8);
    if (unaff_r4 == (undefined4 *)0x0) {
      iVar1 = FUN_0ca3dfe4(0x2cce1d14,0x281,0);
      return iVar1;
    }
    unaff_r4[4] = param_2;
    *unaff_r4 = 0x2ce0bd8c;
    unaff_r9 = (undefined4 *)0x2011b388;
    uRam2011b3c4 = *(undefined4 *)(param_2[1] + 0x24);
    puRam2011b388 = unaff_r4;
    iVar1 = FUN_0c9f7748(unaff_r4,param_1,*param_2,*(undefined4 *)(*param_2 + 0x14));
    if (iVar1 < 0) {
      FUN_0ca4ef40(3,0,0x2cce1fe0,iVar1);
      goto LAB_0c93684a;
    }
    iVar2 = (**(code **)(*(int *)(unaff_r4[4] + 8) + 0x18))
                      (*(undefined4 *)(unaff_r4[4] + 4),0xc936251,unaff_r4);
    if (iVar2 == 0) goto LAB_0c93688c;
    iVar1 = (**(code **)(*(int *)(unaff_r4[4] + 8) + 0x20))(*(undefined4 *)(unaff_r4[4] + 4),0);
    if (-1 < iVar1) {
      FUN_0ca4ef40(6,0,0x2cce2000);
      iVar1 = FUN_0ca6a4b0(0x2cce0790,100,0x1000,&UNK_0c936b65,0);
      if (-1 < iVar1) {
        return 0;
      }
      FUN_0ca4ef40(4,0,0x2cce201c,iVar1);
    }
    (**(code **)(*(int *)(unaff_r4[4] + 8) + 0x1c))(*(undefined4 *)(unaff_r4[4] + 4),iVar2);
  }
  else {
    if (param_2 != (int *)0x0) goto LAB_0c9367a4;
LAB_0c936880:
    FUN_0ca3dfe4(0x2cce1d14,0x27b,param_2);
LAB_0c93688c:
    iVar1 = -5;
  }
  FUN_0c9f7968(unaff_r4,param_1);
LAB_0c93684a:
  *unaff_r9 = 0;
  FUN_0ca57f88(unaff_r4);
  FUN_0c92d6c8(iRam2011b380,1);
  FUN_0c92dc88(iRam2011b380);
  return iVar1;
}


