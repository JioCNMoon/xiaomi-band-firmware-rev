// FUN_0c712804 @ 0xc712804  (thumb)

void FUN_0c712804(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = puRam2010a30c;
  if (puRam2010a30c != (undefined4 *)0x0) {
    puRam2010a30c[0xd] = 0;
    *(undefined1 *)(puVar1 + 0xe) = 0;
    uVar2 = func_0x0c596bc8();
    puVar1[0xf] = uVar2;
    (**(code **)(puVar1[10] + 0xc))(puVar1[10]);
    if (puVar1[9] != 0) {
      FUN_0c5f7f48();
      puVar1[9] = 0;
    }
    if (puVar1[4] == 0) {
      uVar2 = FUN_0c89e6c8(*puVar1);
      puVar1[4] = uVar2;
    }
    else {
      func_0x0c5972e8();
    }
    FUN_0c71269c(puVar1);
    func_0x0c596cf0(puVar1[2],1);
    func_0x0c596cf0(puVar1[4],1);
    func_0x0c596cf0(puVar1[5],1);
    func_0x0c596cf0(puVar1[1],1);
    func_0x0c596cf0(puVar1[6],1);
    func_0x0c596cf0(puVar1[7],1);
    func_0x0c5964b8(puVar1[4],1);
    if (puVar1[0x10] != 0) {
      func_0x0c596ec8();
      puVar1[0x10] = 0;
    }
    uVar2 = func_0x0c596ed8(&UNK_0c712c71,1000,0);
    puVar1[0x10] = uVar2;
  }
  return;
}


