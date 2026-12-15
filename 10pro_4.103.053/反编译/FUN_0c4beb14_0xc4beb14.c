// FUN_0c4beb14 @ 0xc4beb14  (thumb)

undefined4 FUN_0c4beb14(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 in_r3;
  
  puVar1 = (undefined4 *)FUN_0c37b1c8();
  puVar1[2] = 0x1c0696d9;
  puVar1[3] = 0xc4bea21;
  *puVar1 = 0xc4be9e5;
  puVar1[1] = 0xc4be9c9;
  *(undefined2 *)(puVar1 + 6) = 0x21;
  iVar2 = func_0x0c5974a8();
  if (iVar2 != 0) {
    func_0x0c596cc0(iVar2,0xc4bea55,0x27,puVar1,in_r3);
  }
  puVar1[4] = iVar2;
  *(undefined1 *)(puVar1 + 8) = 0;
  puVar1[7] = 0;
  FUN_0c4bfae4(puVar1[5]);
  FUN_0c37b1e8(puVar1[5],1,0xc4beaf9,0);
  FUN_0c37b1e8(puVar1[5],4,0xc4beab1,puVar1);
  FUN_0c37b1e8(puVar1[5],5,0xc4bea71,puVar1);
  return puVar1[5];
}


