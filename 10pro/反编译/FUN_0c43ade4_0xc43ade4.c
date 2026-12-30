// FUN_0c43ade4 @ 0xc43ade4  (thumb)

void FUN_0c43ade4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  int *unaff_r6;
  undefined4 uStack00000000;
  
  uStack00000000 = param_4;
  func_0x0c4c8d60(param_1,0x2cb94c40,0x1b894b26);
  puVar2 = (undefined1 *)FUN_0c43a138();
  *puVar2 = 0;
  iVar3 = FUN_0c43a138();
  iVar4 = FUN_0c43a138();
  *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar3 + 4);
  iVar3 = FUN_0c43a138();
  cVar1 = cRam2010f9a0;
  *(undefined1 *)(iVar3 + 0xc) = 0;
  if (cVar1 != '\0') {
    FUN_0c4033fc(0x200000);
    cRam2010f9a0 = '\0';
  }
  if (*unaff_r6 != 0) {
    FUN_0c43a234();
  }
  LOG10E(0xe);
  return;
}


