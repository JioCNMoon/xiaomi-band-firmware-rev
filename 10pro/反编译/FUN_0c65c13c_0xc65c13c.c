// FUN_0c65c13c @ 0xc65c13c  (thumb)

int FUN_0c65c13c(byte *param_1,undefined2 param_2,undefined4 param_3,short *param_4,int param_5)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  code *pcVar6;
  uint uVar7;
  byte abStack_29 [5];
  
  puVar2 = puRam20127764;
  if (puRam20127764 == (undefined4 *)0x0) {
    return 3;
  }
  uVar5 = 0;
  *(undefined2 *)((int)puRam20127764 + 6) = param_2;
  puVar2[0xd] = param_5;
  puVar2[2] = param_3;
  *(undefined2 *)(puVar2 + 3) = 0;
  *(short *)(puVar2 + 0xc) = *param_4;
  abStack_29[0] = *param_1;
  iVar3 = 3;
  uVar4 = (uint)abStack_29[0];
  do {
    uVar7 = uVar4;
    pcVar6 = *(code **)(uVar7 * 4 + 0x200e08b8);
    if (pcVar6 == (code *)0x0) break;
    iVar3 = (*pcVar6)(*puRam20127764,abStack_29,puVar2 + 1,puVar2 + 0xc);
    uVar4 = *(ushort *)(puVar2 + 0xc) + uVar5;
    uVar5 = uVar4 & 0xffff;
    puVar2[0xd] = param_5 + uVar5;
    *(short *)(puVar2 + 0xc) = *param_4 - (short)uVar4;
    uVar4 = (uint)abStack_29[0];
  } while (uVar7 != abStack_29[0]);
  *param_4 = (short)uVar5;
  bVar1 = (byte)uVar7;
  *param_1 = bVar1;
  if (iVar3 == 0) {
    *(byte *)(puVar2 + 1) = bVar1;
    if ((uVar7 != 6) && (uVar7 != 9)) {
      *param_1 = bVar1 + 1;
    }
  }
  else if (iVar3 != 0xe5) {
    return iVar3;
  }
  return 0;
}


