// FUN_0c546ee8 @ 0xc546ee8  (thumb)

undefined4 FUN_0c546ee8(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined1 auStack_294 [32];
  undefined1 auStack_274 [32];
  undefined1 auStack_254 [44];
  int iStack_228;
  int iStack_224;
  
  iVar1 = FUN_0c541910(param_2 + 0xd);
  if ((iVar1 == 0) || (iVar1 = *(int *)(iVar1 + 0x48), iVar1 == 0)) {
    uVar4 = 0xfffffffe;
  }
  else {
    puVar5 = *(undefined4 **)(iVar1 + 0x18c8);
    iVar1 = FUN_0c541940(iVar1 + 0x80);
    if (iVar1 != 0) {
      iVar2 = FUN_0c541c8c(iVar1,&iStack_228);
      if (iVar2 == 0) {
        FUN_0c541cb0(iVar1);
      }
      else {
        FUN_0c541cb0(iVar1);
      }
    }
    uStack_2a0 = *puVar5;
    uStack_29c = puVar5[1];
    FUN_0ca52f8c(&uStack_2a0,auStack_254);
    FUN_0ca4f288(auStack_294,0x20,0x2cc2cae0,auStack_254);
    if ((int)puVar5[3] < (int)(uint)(puVar5[2] == 0)) {
      FUN_0ca4ecfc(auStack_274,0x2cc2caf4,0x20);
    }
    else {
      iStack_228 = puVar5[2];
      iStack_224 = puVar5[3];
      FUN_0ca52f8c(&iStack_228,auStack_254);
      FUN_0ca4f288(auStack_274,0x20,0x2cc2cae0,auStack_254);
    }
    uVar3 = FUN_0ca46938(&iStack_228,0x200,0x2cc2cafc,auStack_294,auStack_274);
    if (uVar3 < 0x200) {
      iVar1 = uVar3 + 1;
    }
    else {
      iVar1 = 0x200;
    }
    puVar5 = (undefined4 *)FUN_0c544a28(iVar1);
    *param_3 = (int)puVar5;
    if (puVar5 == (undefined4 *)0x0) {
      uVar4 = 0xfffffff4;
    }
    else {
      *puVar5 = *(undefined4 *)(param_2 + 8);
      *(undefined4 *)(*param_3 + 8) = 0;
      *(int *)(*param_3 + 4) = iVar1;
      func_0x0c595e30(*param_3 + 0xc,&iStack_228,iVar1);
      uVar4 = 0;
    }
  }
  return uVar4;
}


