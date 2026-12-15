// track_host_4 @ 0xc69e518  (thumb)

void track_host_4(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc657bc,0x2cc65e90,0x2cdcf30c);
  }
  else {
    if (puRam20108b58 == (undefined4 *)0x0) {
      puRam20108b58 = (undefined4 *)func_0x0c596910(0x20);
    }
    puVar1 = puRam20108b58;
    uVar3 = func_0x0c596910(0x60);
    puVar2 = puRam20108b58;
    *puVar1 = uVar3;
    func_0x0c595e00(*puVar2,0,0x60);
    puVar1 = puRam20108b58;
    uVar3 = FUN_0c6a4098();
    puVar2 = puRam20108b58;
    puVar1[4] = uVar3;
    if (puVar2[4] != 0) {
      FUN_0c69e098(param_1,*puVar2);
      puVar1 = puRam20108b58;
      *(undefined1 *)(puRam20108b58 + 3) = 1;
      (**(code **)(puVar1[4] + 0x58))(puVar1[4],&UNK_0c69f011,param_1,0);
      (**(code **)(puRam20108b58[4] + 0x54))(puRam20108b58[4],&UNK_0c69f089,param_1,0);
      (**(code **)(puRam20108b58[4] + 0x44))(puRam20108b58[4],0xc69dfd5,param_1,0);
      puVar1 = puRam20108b58;
      uVar3 = (**(code **)(puRam20108b58[4] + 0xc4))(puRam20108b58[4],0,param_1);
      puVar1[7] = uVar3;
    }
  }
  return;
}


