//  @ 0xc2ef0cc  (thumb)

void FUN_0c2ef0cc(int param_1)

{
  int iVar1;
  byte bVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  
  func_0x0c06b0e8(6,0x2c6c0f2f,0x2c6ed316,0x2c6efa21);
  if ((((param_1 != 0) && (puVar3 = *(undefined4 **)(param_1 + 4), puVar3 != (undefined4 *)0x0)) &&
      (pbVar4 = *(byte **)(param_1 + 8), pbVar4 != (byte *)0x0)) &&
     (iVar1 = func_0x0c474846(*puVar3,0x2c699920), iVar1 != 0)) {
    func_0x0c06b0e8(6,0x2c6ed321,0x2c6ed316,0x2c6efa21,*pbVar4,*(undefined4 *)(pbVar4 + 4));
    *(byte *)(puVar3 + 0x19) = *(byte *)(puVar3 + 0x19) & 0xfe | *pbVar4 & 1;
    func_0x0c1bb38a(puVar3);
    bVar2 = pbVar4[4];
    if (99 < bVar2) {
      bVar2 = 100;
    }
    *(byte *)(puVar3 + 0xe) = bVar2;
    func_0x0c1bb38a(puVar3);
  }
  return;
}


