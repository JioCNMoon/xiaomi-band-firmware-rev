//  @ 0xc3c8248  (thumb)

void FUN_0c3c8248(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = *(uint *)(param_1 + 0x1c) & 1;
  if (param_2 == 0) {
    if (uVar4 != 0) {
      func_0x0c1bbaba(param_1,1);
    }
    iVar1 = func_0x0c1c075e(param_1);
    do {
      do {
        iVar1 = iVar1 + -1;
        if (iVar1 < 0) {
          return;
        }
        puVar2 = (undefined4 *)func_0x0c1c073c(param_1,iVar1);
        iVar3 = func_0x0c474846(*puVar2,0x2c6ed1e8);
      } while (iVar3 == 0);
      if (((int)(puVar2[7] << 0x1f) < 0) && (-1 < (int)((uint)*(byte *)(puVar2 + 0x32) << 0x1f))) {
        func_0x0c1bbaba(puVar2,1);
      }
      uVar4 = func_0x0c1ba690(puVar2,0);
    } while ((uVar4 < 0xfd) || (uVar4 = func_0x0c1ba6c8(puVar2,0), uVar4 < 0xfd));
  }
  else if (uVar4 == 0) {
    func_0x0c1bba44(param_1,1);
  }
  return;
}


