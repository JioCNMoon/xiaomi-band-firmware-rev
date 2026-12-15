// FUN_0c5a1fbc @ 0xc5a1fbc  (thumb)

void FUN_0c5a1fbc(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_98 [132];
  
  FUN_0ca4ef40(6,0,0x2cc36e98,0x2cc36e8c,uRam200d77ac,*param_1);
  uRam200d77ac = *param_1;
  uRam200d77b0 = param_1[1];
  func_0x0c596e18(auStack_98,0,0x80);
  FUN_0ca46938(auStack_98,0x7f,0x2cd11c08,*param_1,*(undefined2 *)(param_1 + 1),
               *(undefined1 *)((int)param_1 + 6));
  iVar1 = FUN_0c54c4dc(0x2cc36eac,auStack_98);
  if (-1 < iVar1) {
    return;
  }
  puVar2 = (undefined4 *)FUN_0ca40254();
  FUN_0ca4ef40(3,0,0x2cc36ec0,0x2cc36e8c,*puVar2);
  return;
}


