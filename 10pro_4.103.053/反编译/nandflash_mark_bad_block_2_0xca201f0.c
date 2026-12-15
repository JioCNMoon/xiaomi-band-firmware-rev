// nandflash_mark_bad_block_2 @ 0xca201f0  (thumb)

int nandflash_mark_bad_block_2(uint *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *unaff_r4;
  int unaff_r6;
  int unaff_r8;
  int unaff_r9;
  undefined4 *unaff_r10;
  
  if (((param_1[5] == 0) || (unaff_r4 = param_2, param_2[5] != 0)) || (param_2[4] == 0)) {
    FUN_0ca3dfe4(0x2ccf987c,0x2ae,0);
LAB_0ca202b2:
    puVar2 = (undefined4 *)FUN_0ca57fd4(0x10);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_0ca4ef40(0xa03,0,0x2ccf9a50,0x2ce27090);
LAB_0ca20326:
      unaff_r6 = -0xc;
      goto LAB_0ca20296;
    }
    uVar3 = unaff_r10[1];
    uVar4 = unaff_r10[2];
    uVar5 = unaff_r10[3];
    *puVar2 = *unaff_r10;
    puVar2[1] = uVar3;
    puVar2[2] = uVar4;
    puVar2[3] = uVar5;
    puVar2[3] = uVar4;
LAB_0ca2028a:
    unaff_r4[5] = (int)puVar2;
    *(int *)(unaff_r8 + 0x20) = *(int *)(unaff_r8 + 0x20) + 1;
  }
  else {
    unaff_r8 = *(int *)(param_2[4] + 0x20);
    if (unaff_r8 == 0) {
      FUN_0ca3dfe4(0x2ccf987c,0x2b7,0);
    }
    else {
      unaff_r9 = unaff_r8 + 0xc;
      iVar1 = FUN_0ca42594(unaff_r9);
      if (iVar1 < 0) {
        return iVar1;
      }
      unaff_r6 = FUN_0ca20ac4(unaff_r8);
      if (-1 < unaff_r6) {
        unaff_r10 = (undefined4 *)param_1[5];
        if ((*param_1 & 0x800) != 0) goto LAB_0ca202b2;
        iVar1 = func_0x0cbbb1f8((int)unaff_r10 + 0x19);
        puVar2 = (undefined4 *)FUN_0ca57fd4(iVar1 + 0x1c);
        if (puVar2 == (undefined4 *)0x0) {
          FUN_0ca4ef40(0xa03,0,0x2ccf9a80,0x2ce27090);
          goto LAB_0ca20326;
        }
        *puVar2 = *unaff_r10;
        puVar2[2] = unaff_r10[2];
        *(undefined1 *)(puVar2 + 6) = *(undefined1 *)(unaff_r10 + 6);
        func_0x0cbbb388((int)puVar2 + 0x19,(int)unaff_r10 + 0x19,iVar1 + 1);
        if (*param_2 << 0x16 < 0) {
          puVar2[4] = 0;
          puVar2[5] = 0;
          puVar2[3] = 0xffffffff;
        }
        else {
          unaff_r6 = FUN_0ca20a68(unaff_r8,puVar2);
          if (unaff_r6 < 0) {
            FUN_0ca57f88(puVar2);
            FUN_0ca4ef40(0xa03,0,0x2ccf9aac,0x2ce27090,unaff_r6);
            goto LAB_0ca20296;
          }
        }
        goto LAB_0ca2028a;
      }
    }
    FUN_0ca4ef40(0xa03,0,0x2ccf98c0,0x2ce27090,unaff_r6);
  }
LAB_0ca20296:
  FUN_0ca42720(unaff_r9);
  return unaff_r6;
}


