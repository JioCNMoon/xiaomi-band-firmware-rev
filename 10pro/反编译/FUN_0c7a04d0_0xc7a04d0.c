// FUN_0c7a04d0 @ 0xc7a04d0  (thumb)

void FUN_0c7a04d0(void)

{
  int iVar1;
  
  iVar1 = func_0x0c4c93a8();
  if (iVar1 != 0) {
    func_0x0c4c8588(iVar1,&UNK_0c860541,0x34,puRam20103174 + 4);
    func_0x0c4c8588(iVar1,&UNK_0c860541,0x35,puRam20103174 + 0x10);
    func_0x0c4c7f68(puRam20103174 + 4,0xc);
    func_0x0c4c7f68(puRam20103174 + 0x10,0xc);
    *puRam20103174 = 1;
    return;
  }
  func_0x0c4c88b8(2,0x2cc88100,0x8a,0x2cda2bb0,0x2cc88130);
  return;
}


