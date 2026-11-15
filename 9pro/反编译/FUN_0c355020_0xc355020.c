//  @ 0xc355020  (thumb)

uint FUN_0c355020(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 4;
  uVar3 = 0;
  do {
    uVar2 = (uint)*(byte *)*param_2;
    iVar4 = uVar2 + uVar3 * 0x10;
    if (uVar2 - 0x30 < 10) {
      uVar3 = iVar4 - 0x30;
    }
    else if (uVar2 - 0x41 < 6) {
      uVar3 = iVar4 - 0x37;
    }
    else {
      if (5 < uVar2 - 0x61) {
        bVar1 = *(byte *)(param_1 + 0x18);
        if (bVar1 != 0) {
          func_0x0c064b8a(0x2c709f27,0x300,0,uVar2 - 0x61,param_4);
        }
        *(undefined4 *)(param_1 + 0x1c) = param_3;
        *(undefined1 *)(param_1 + 0x18) = 8;
        return (uint)bVar1;
      }
      uVar3 = iVar4 - 0x57;
    }
    func_0x0c469c48(param_2);
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return uVar3;
}


