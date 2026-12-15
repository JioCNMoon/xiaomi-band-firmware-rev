// FUN_0cad7c94 @ 0xcad7c94  (thumb)

byte * FUN_0cad7c94(undefined2 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  byte *pbVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  
  if ((param_1 == (undefined2 *)0x0) || (pbVar2 = (byte *)FindHandle(0x2e8), pbVar2 == (byte *)0x0))
  {
    return (byte *)0x0;
  }
  FUN_0c561498(pbVar2,0,0x2e8);
  iVar9 = (int)cRam2ce47c6a;
  uVar3 = FUN_0cad77b8();
  FUN_0c561638(2,0x2ce19c41,0x2ce19c32,iVar9,0x2ce19c41,uVar3,param_3,param_4);
  uVar8 = (uint)*(byte *)((int)param_1 + 1);
  FUN_0c561638(2,0x2ce19c41,0x2ce19c47,iVar9,0x2ce19c41,*(undefined1 *)(param_1 + 1),
               *(undefined1 *)param_1,uVar8);
  bVar7 = *(byte *)(param_1 + 1);
  *(undefined2 *)pbVar2 = *param_1;
  pbVar2[2] = bVar7;
  if (*pbVar2 < 10) {
    bVar7 = 10;
LAB_0cad7d04:
    *pbVar2 = bVar7;
  }
  else if (0x32 < *pbVar2) {
    bVar7 = 0x32;
    goto LAB_0cad7d04;
  }
  if (pbVar2[1] < 0x96) {
    bVar7 = 0x96;
  }
  else {
    if (pbVar2[1] < 0xd3) goto LAB_0cad7d10;
    bVar7 = 0xd2;
  }
  pbVar2[1] = bVar7;
LAB_0cad7d10:
  *(uint *)(pbVar2 + 0x30) = (uint)pbVar2[1];
  pbVar2[0x40] = 5;
  pbVar2[0x41] = 0;
  pbVar2[0x42] = 0;
  pbVar2[0x43] = 0;
  FUN_0cacc5a4(pbVar2 + 0x34,0x68);
  uVar6 = uRam2ce4df80;
  uVar3 = uRam2ce4df7c;
  *(undefined4 *)(pbVar2 + 0x2d8) = uRam2ce4df78;
  *(undefined4 *)(pbVar2 + 0x2dc) = uVar3;
  *(undefined4 *)(pbVar2 + 0x2e0) = uVar6;
  iVar5 = 0;
  cVar1 = *(char *)(param_1 + 1);
  do {
    iVar4 = iVar5 * 0xc;
    if (*(char *)(iVar4 + 0x2ce4df78) == cVar1) {
      uVar3 = *(undefined4 *)(iVar4 + 0x2ce4df7c);
      uVar6 = *(undefined4 *)(iVar4 + 0x2ce4df80);
      *(undefined4 *)(pbVar2 + 0x2d8) = *(undefined4 *)(iVar4 + 0x2ce4df78);
      *(undefined4 *)(pbVar2 + 0x2dc) = uVar3;
      *(undefined4 *)(pbVar2 + 0x2e0) = uVar6;
      FUN_0c561638(2,0x2ce19c41,0x2ce19c5d,iVar9,0x2ce19c41,cVar1,*(undefined4 *)(pbVar2 + 0x2e0),
                   uVar8);
      break;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0xb);
  pbVar2[3] = 0;
  return pbVar2;
}


