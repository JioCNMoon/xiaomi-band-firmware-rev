//  @ 0xc2c0588  (thumb)

void FUN_0c2c0588(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  
  cVar1 = cRam200c931e;
  if (*param_1 == 0x50003) {
    bVar5 = cRam200c931e == '\x01';
    func_0x0c06b0e8(6,0x2c6d84b9,0x2c6d84a7,0x2c6d9840,cRam200c931e,
                    *(undefined1 *)(*(int *)(iRam200cfe24 + 4) + 0x54),bVar5);
    if ((bool)*(char *)(*(int *)(iRam200cfe24 + 4) + 0x54) != bVar5) {
      *(bool *)(*(int *)(iRam200cfe24 + 4) + 0x54) = bVar5;
      if (cVar1 == '\x01') {
        uVar3 = 0x2c6d8479;
      }
      else {
        uVar3 = 0x2c6d841c;
      }
      uVar3 = func_0x0c0645e0(uVar3);
      *(undefined4 *)(*(int *)(iRam200cfe24 + 4) + 0x38) = uVar3;
      func_0x0c3c1ff2(*(undefined4 *)(iRam200cfe1c + 8));
    }
    func_0x0c1c2cf2(uRam200cf8f4);
    uVar3 = uRam200cf8f4;
    uVar4 = func_0x0c0645e0(0x2c6d84f9);
    iVar2 = iRam200cfe1c;
    uVar3 = func_0x0c4340b0(uVar3,uVar4,1,0);
    *(undefined4 *)(iVar2 + 4) = uVar3;
    uVar3 = func_0x0c2a5834(uRam200cf8f4);
    FUN_0c2c0538(uVar3,iRam200cfe1c);
  }
  return;
}


