//  @ 0xc26584c  (thumb)

void FUN_0c26584c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  
  iVar1 = FUN_0c265498();
  if (iVar1 == 0) {
    func_0x0c06b0e8(3,0x2c6b5bdc,0x2c6bf31a,0x2c6b6e24,param_1);
  }
  else {
    puVar2 = (undefined4 *)func_0x0c25f912(iVar1,0x26,0);
    if (puVar2 != (undefined4 *)0x0) {
      cVar5 = '\x01';
      do {
        uVar3 = func_0x0c260900(puVar2,*puVar2,5);
        uVar4 = func_0x0c25b1b8(*puVar2,param_2);
        if (uVar3 < uVar4) {
          *(uint *)((int)puVar2 + 10) = uVar4;
        }
        puVar2 = (undefined4 *)func_0x0c25f912(iVar1,0x26,cVar5);
        cVar5 = cVar5 + '\x01';
      } while (puVar2 != (undefined4 *)0x0);
    }
    func_0x0c263c34(param_1,iVar1,0);
    func_0x0c26081c(iVar1);
  }
  return;
}


