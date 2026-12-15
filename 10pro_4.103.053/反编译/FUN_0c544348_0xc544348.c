// FUN_0c544348 @ 0xc544348  (thumb)

int FUN_0c544348(undefined4 param_1,int param_2,int param_3,int *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined8 uStack_98;
  undefined4 uStack_90;
  
  if ((param_5 != 0) && (iVar1 = func_0x0c597140(param_5,0x2cbc8b1c), iVar1 != 0)) {
    iVar1 = -0x13;
    goto LAB_0c54446a;
  }
  iVar1 = FUN_0ca21698(1,0x80002,0);
  if (iVar1 < 0) {
LAB_0c544494:
    piVar5 = (int *)FUN_0ca40254();
    iVar1 = -*piVar5;
    if (0 < *piVar5) {
LAB_0c54446a:
      puVar3 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc2b678,0x2cdbb778,0xcb,*puVar3);
      return iVar1;
    }
  }
  else {
    func_0x0c596e18((int)&uStack_98 + 2,0,0x6c);
    uStack_98 = CONCAT62(uStack_98._2_6_,1);
    FUN_0ca4ecfc((int)&uStack_98 + 2,0x2cc2b668,0x6c);
    iVar2 = FUN_0ca5cb7c(iVar1,&uStack_98,0x6e);
    if (iVar2 < 0) {
      FUN_0ca2661c(iVar1);
      goto LAB_0c544494;
    }
  }
  uStack_90 = 0;
  uStack_98 = 5;
  iVar2 = FUN_0ca5d560(iVar1,1,0xb,&uStack_98,0x10);
  if (iVar2 < 0) {
    uVar9 = 0x72;
    puVar3 = (undefined4 *)FUN_0ca40254();
    uVar7 = 0x2cc2b6a4;
LAB_0c5444e4:
    FUN_0ca4ef40(3,0,uVar7,0x2cdbb75c,uVar9,*puVar3);
    piVar5 = (int *)FUN_0ca40254();
    iVar2 = -*piVar5;
    if (0 < *piVar5) {
      puVar3 = (undefined4 *)0x0;
      goto LAB_0c5444c4;
    }
  }
  else {
    iVar2 = FUN_0ca5d560(iVar1,1,0xc,&uStack_98,0x10);
    if (iVar2 < 0) {
      puVar3 = (undefined4 *)FUN_0ca40254();
      uVar9 = 0x77;
      uVar7 = 0x2cc2b6cc;
      goto LAB_0c5444e4;
    }
  }
  iVar2 = param_3 + 0x10;
  puVar3 = (undefined4 *)FUN_0ca42be8(iVar2);
  if (puVar3 == (undefined4 *)0x0) {
    iVar2 = -0xc;
    goto LAB_0c5444c4;
  }
  *puVar3 = param_1;
  puVar3[1] = param_3;
  puVar3[2] = iRam20104014;
  iRam20104014 = iRam20104014 + 1;
  *(bool *)(puVar3 + 3) = param_4 == (int *)0x0;
  if ((param_3 != 0) && (param_2 != 0)) {
    func_0x0c595e30((int)puVar3 + 0xd,param_2,param_3);
  }
  iVar4 = FUN_0ca5cf98(iVar1,puVar3,iVar2,0);
  if (iVar4 == iVar2) {
    if (*(char *)(puVar3 + 3) != '\0') {
      iVar2 = 0;
      goto LAB_0c5444c4;
    }
    iVar4 = FUN_0ca5ce20(iVar1,&uStack_98,0xc);
    if (iVar4 == 0xc) {
      if ((int)uStack_98 != puVar3[2]) {
        FUN_0ca4ef40(3,0,0x2cc2b740,0x2cdbb778,0xfe,puVar3[2],(int)uStack_98);
        iVar2 = -0x47;
        goto LAB_0c5444c4;
      }
      iVar2 = uStack_98._4_4_;
      puVar6 = (undefined4 *)FUN_0ca57fd4(uStack_98._4_4_ + 0xc);
      *param_4 = (int)puVar6;
      if (puVar6 == (undefined4 *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc2b77c,0x2cdbb778,0x108);
        iVar2 = -0xc;
        goto LAB_0c5444c4;
      }
      *puVar6 = (int)uStack_98;
      puVar6[1] = uStack_98._4_4_;
      puVar6[2] = uStack_90;
      if (iVar2 != 0) {
        iVar4 = FUN_0ca5ce20(iVar1,puVar6 + 3,iVar2,0);
        if (uStack_98._4_4_ != iVar4) {
          FUN_0ca4ef40(3,0,0x2cc2b7a8,0x2cdbb778,0x114,iVar4);
          iVar8 = *param_4;
          iVar2 = FUN_0c543b0c();
          if ((iVar8 != 0) && (iVar8 != *(int *)(iVar2 + 0x9d0))) {
            FUN_0ca57f88(iVar8);
          }
          *param_4 = 0;
          goto joined_r0x0c5444be;
        }
      }
      if (*(char *)(puVar3 + 3) == '\0') {
        uVar7 = 0x59;
      }
      else {
        uVar7 = 0x4e;
      }
      FUN_0ca4ef40(6,0,0x2cc2b7d0,0x2cdbb778,0x11d,param_1,puVar3[2],param_3,uVar7);
      iVar2 = 0;
      goto LAB_0c5444c4;
    }
    FUN_0ca4ef40(3,0,0x2cc2b718,0x2cdbb778,0xf7,iVar4);
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc2b6f4,0x2cdbb778,0xea,iVar4);
  }
joined_r0x0c5444be:
  if (iVar4 < 0) {
    piVar5 = (int *)FUN_0ca40254();
    iVar2 = -*piVar5;
  }
  else {
    iVar2 = -5;
  }
LAB_0c5444c4:
  FUN_0ca42c48(puVar3);
  FUN_0ca2661c(iVar1);
  return iVar2;
}


