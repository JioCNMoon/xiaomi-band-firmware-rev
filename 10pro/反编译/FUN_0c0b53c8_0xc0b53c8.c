// FUN_0c0b53c8 @ 0xc0b53c8  (thumb)

void FUN_0c0b53c8(void)

{
  undefined4 uVar1;
  ushort *puVar2;
  undefined4 uVar3;
  byte *pbVar4;
  
  uVar1 = func_0x0c0c7db8();
  FUN_0c07c538();
  puVar2 = (ushort *)FUN_0c0b5078();
  uVar3 = FUN_0c07c548(uVar1,0);
  pbVar4 = (byte *)FUN_0c0b9378();
  FUN_0c0b92e0(uVar3,((*pbVar4 - 0x30) * 1000 + (pbVar4[1] - 0x30) * 100 + (pbVar4[2] - 0x30) * 10 +
                     (pbVar4[3] - 0x30)) - (uint)*puVar2);
  uVar1 = FUN_0c07c548(uVar1,1);
  FUN_0c0b92e0(uVar1,(char)puVar2[1] + -1);
  return;
}


