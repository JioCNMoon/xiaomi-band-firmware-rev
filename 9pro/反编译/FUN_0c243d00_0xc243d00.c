//  @ 0xc243d00  (thumb)

void FUN_0c243d00(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    func_0x0c06b0e8(3,0x2c69a1fe,0x2c6923b3,0x2c6ab99a);
  }
  else {
    puVar1 = (undefined4 *)FUN_0c243bc4(param_3);
    if (puVar1 != (undefined4 *)0x0) {
      uVar3 = *puVar1;
      uVar2 = func_0x0c0645e0(puVar1[1]);
      cVar4 = *(char *)(puVar1 + 4);
      if (cVar4 != '\0') {
        cVar4 = '\x01';
      }
      func_0x0c1f6ae4(param_2,uVar3,uVar2,puVar1[2],0,cVar4);
      func_0x0c1bbaba(param_2,4);
      func_0x0c1bbaba(param_2,0x10);
      if (cRam200cc0a0 == '\0') {
        func_0x0c1d9218(0x200cbe38);
        uRam200cbe78 = 1;
        uRam200cbe68 = 0xfffffe0c;
        uRam200cbe6c = 1000;
        cRam200cc0a0 = '\x01';
        puRam200cbe44 = &UNK_0c2c7d8d;
      }
      uVar3 = *(undefined4 *)(param_2 + 0x4c);
      func_0x0c1baf58(uVar3,0xe4,0x27d1);
      func_0x0c482318(uVar3);
      uVar2 = *(undefined4 *)(param_2 + 0x50);
      func_0x0c1baf58(uVar2,0xe4,0x27d1);
      func_0x0c44f120(uVar2,0xe4);
      func_0x0c434f78(uVar2,0xd0);
      func_0x0c1e44d8(uVar2,3);
      func_0x0c1c2e8a(uVar2,99,0x200cbe38,0);
      iVar5 = *(int *)(param_2 + 0x54);
      if (iVar5 != 0) {
        func_0x0c1bc8b8(iVar5,uVar2,0xd,0,2);
        func_0x0c1e44d8(uVar2,3);
        func_0x0c1c2e8a(iVar5,99,0x200cbe38,0);
      }
      if (*(int *)(param_2 + 0x60) != 0) {
        func_0x0c1bc8b8(*(int *)(param_2 + 0x60),uVar3,0x14,5,0);
      }
      func_0x0c1c11e4(param_2,puVar1[5]);
      func_0x0c1c1158(param_2,puVar1[5],7,param_3);
    }
  }
  return;
}


