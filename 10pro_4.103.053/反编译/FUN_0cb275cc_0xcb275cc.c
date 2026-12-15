// FUN_0cb275cc @ 0xcb275cc  (thumb)

void FUN_0cb275cc(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  byte *pbVar6;
  byte bVar7;
  int iVar8;
  undefined8 uVar9;
  
  uVar2 = (uint)*(byte *)(param_1 + 0xa4);
  iVar8 = *(int *)(param_1 + 0x5c);
  iVar1 = *(int *)(param_1 + 0x80) + 1;
  if (uVar2 != 0) goto LAB_0cb275e6;
LAB_0cb275e2:
  do {
    uVar9 = FUN_0cb26bec(param_1,iVar1);
    iVar1 = (int)((ulonglong)uVar9 >> 0x20);
    param_1 = (int)uVar9;
LAB_0cb275e6:
    uVar4 = iVar8 * uVar2;
    if (*(uint *)(param_1 + 0x84) != 0) {
      if (uVar2 < 8) {
        uVar3 = uVar4 + 7 >> 3;
      }
      else {
        uVar3 = iVar8 * (uVar2 >> 3);
      }
      if (*(uint *)(param_1 + 0x84) != uVar3) goto LAB_0cb275e2;
    }
    if (iVar8 != 0) {
      if ((uVar4 & 7) == 0) {
        bVar5 = 0;
        pbVar6 = (byte *)0x0;
        bVar7 = 0;
      }
      else {
        if (uVar2 < 8) {
          uVar2 = uVar4 + 7 >> 3;
        }
        else {
          uVar2 = iVar8 * (uVar2 >> 3);
        }
        bVar7 = *(byte *)(param_2 + (uVar2 - 1));
        pbVar6 = (byte *)(param_2 + (uVar2 - 1));
        bVar5 = (byte)(0xff >> (uVar4 & 7));
      }
      func_0x0cbbb388(param_2);
      if (pbVar6 != (byte *)0x0) {
        *pbVar6 = *pbVar6 ^ (*pbVar6 ^ bVar7) & bVar5;
      }
      return;
    }
  } while( true );
}


