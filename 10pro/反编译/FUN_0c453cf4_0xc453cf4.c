// FUN_0c453cf4 @ 0xc453cf4  (thumb)

void FUN_0c453cf4(uint param_1,uint param_2)

{
  byte bVar1;
  ushort uVar2;
  ushort *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  
  uVar7 = 0x2cb9d86c;
  if (param_2 != 0) {
    uVar7 = 0x2cb99c94;
  }
  uVar8 = param_1;
  FUN_0c130d20(6,0x2cb99f9c,0x2cb999d0,0x2cd1fda0,param_1,uVar7);
  puVar3 = (ushort *)func_0x0c4c9050(0x200d0cbc);
  while( true ) {
    if (puVar3 == (ushort *)0x0) {
      FUN_0c130d20(6,0x2cb99fb8,0x2cb999d0,0x2cd1fda0,uVar8,uVar7);
      return;
    }
    if (*puVar3 == param_1) break;
    puVar3 = (ushort *)func_0x0c4c8810(0x200d0cbc);
  }
  uVar2 = puVar3[10];
  bVar1 = (byte)param_2;
  *(byte *)(puVar3 + 10) = (byte)uVar2 & 0xfe | bVar1 & 1;
  iVar4 = (**(code **)(iRam200eb658 + 4))(0x1f);
  if (iVar4 != 0) {
    *(byte *)(iVar4 + 0x3c) = *(byte *)(iVar4 + 0x3c) & 0xfe | bVar1 & 1;
  }
  if (((byte)uVar2 & 1) == param_2) {
    FUN_0c130d20(6,0x2cb99fd0,0x2cb999d0,0x2cd1fda0,uVar8,uVar7);
    return;
  }
  iVar4 = (**(code **)(iRam200eb658 + 0x84))(param_1);
  if (iVar4 != 0) {
    for (iVar5 = func_0x0c4c9050(0x200d0ca4); iVar5 != 0; iVar5 = func_0x0c4c8810(0x200d0ca4,iVar5))
    {
      iVar6 = func_0x0c4c9518(iVar5,iVar4);
      if (iVar6 == 0) {
        *(byte *)(iVar5 + 0x80) = *(byte *)(iVar5 + 0x80) & 0xfe | bVar1 & 1;
        break;
      }
    }
  }
  FUN_0c981584(0x10000,0,1);
  return;
}


