//  @ 0xc4c7288  (thumb)

uint FUN_0c4c7288(undefined4 *param_1)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  
  func_0x0c0ec354(param_1[5]);
  bVar1 = *(byte *)(param_1 + 6);
  func_0x0c0ec37c(param_1[5]);
  uVar2 = bVar1 & 0xf0;
  if ((bVar1 & 0xf0) != 0) {
    puVar3 = (uint *)*param_1;
    if (uVar2 != 0x10) {
      puVar3 = (uint *)param_1[1];
    }
    func_0x0c0ec354(puVar3[1]);
    uVar2 = *puVar3;
    func_0x0c0ec37c(puVar3[1]);
  }
  return uVar2;
}


