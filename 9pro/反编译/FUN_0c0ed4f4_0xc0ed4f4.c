//  @ 0xc0ed4f4  (thumb)

int FUN_0c0ed4f4(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if ((param_3 == 0) || (uRam200a0984 < param_3)) {
    func_0x0c06b0e8(3,0x2c643566,0x2c7439c5,0x2c645a8e,param_3);
    iVar4 = -1;
  }
  else if (iRam200a0980 == -1) {
    func_0x0c06b0e8(3,0x2c643582,0x2c7439c5,0x2c645a8e);
    iVar4 = -1;
  }
  else {
    uVar1 = func_0x0c2ff458(iRam200a0980,uRam200a098c);
    if (0 < (int)uVar1) {
      func_0x0c4cf97c(uRam200a097c,uRam200a098c,uVar1 & 0xffff,0,0);
    }
    do {
      iVar4 = func_0x0c2ff0fc(iRam200a0980,param_2,param_3);
      if (iVar4 != -1) {
        if (-1 < iVar4) {
          return iVar4;
        }
        break;
      }
      piVar2 = (int *)func_0x0c064120();
    } while (*piVar2 == 4);
    puVar3 = (undefined4 *)func_0x0c064120();
    func_0x0c06b0e8(3,0x2c64359b,0x2c7439c5,0x2c645a8e,iVar4,*puVar3);
  }
  return iVar4;
}


