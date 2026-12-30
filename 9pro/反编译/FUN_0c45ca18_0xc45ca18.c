// FUN_0c45ca18 @ 0xc45ca18  (thumb)

void FUN_0c45ca18(int param_1,uint param_2,int param_3,int param_4)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  if (((int)param_2 <= param_4) && ((param_2 & 1) == 0)) {
    uVar4 = 0;
    for (uVar6 = 0; uVar7 = uVar6 & 0xffff, (int)uVar7 < (int)param_2; uVar6 = uVar6 + 1) {
      uVar3 = (uint)*(byte *)(param_1 + uVar6);
      uVar5 = uVar3 - 0x30 & 0xff;
      if (uVar5 < 10) {
        if ((uVar6 & 1) == 0) {
          *(char *)(param_3 + uVar4) = (char)(uVar5 << 4);
        }
        else {
          *(byte *)(param_3 + uVar4) = (byte)(uVar3 - 0x30) | *(byte *)(param_3 + uVar4);
LAB_0c45ca52:
          uVar4 = uVar4 + 1 & 0xffff;
        }
      }
      else {
        if (uVar3 - 0x41 < 6) {
          cVar1 = -0x37;
          uVar7 = uVar6;
        }
        else {
          if (5 < uVar3 - 0x61) {
            return;
          }
          cVar1 = -0x57;
        }
        bVar2 = *(byte *)(param_1 + uVar6) + cVar1;
        if ((uVar7 & 1) != 0) {
          *(byte *)(param_3 + uVar4) = bVar2 | *(byte *)(param_3 + uVar4);
          goto LAB_0c45ca52;
        }
        *(byte *)(param_3 + uVar4) = bVar2 * '\x10';
      }
    }
  }
  return;
}


