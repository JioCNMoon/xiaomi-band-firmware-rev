// FUN_0c2cd938 @ 0xc2cd938  (thumb)

void FUN_0c2cd938(int param_1,int param_2,uint param_3)

{
  char *pcVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  byte bVar5;
  char cVar6;
  char *pcVar7;
  char cVar8;
  uint uVar9;
  int aiStack_28 [2];
  
  iVar3 = -(param_3 * 3 + 8 & 0xfffffff8);
  pcVar1 = &stack0xffffffe0 + iVar3;
  if (param_2 != 0) {
    pcVar7 = pcVar1;
    for (uVar9 = 0; uVar9 < param_3; uVar9 = uVar9 + 1) {
      bVar2 = *(byte *)(param_2 + uVar9);
      pcVar7[2] = ' ';
      bVar5 = bVar2 & 0xf;
      if (bVar2 < 0xa0) {
        cVar8 = (bVar2 >> 4) + 0x30;
      }
      else {
        cVar8 = (bVar2 >> 4) + 0x37;
      }
      if (bVar5 < 10) {
        cVar6 = bVar5 + 0x30;
      }
      else {
        cVar6 = bVar5 + 0x37;
      }
      *pcVar7 = cVar8;
      pcVar7[1] = cVar6;
      pcVar7 = pcVar7 + 3;
    }
    pcVar1[param_3 * 3] = '\0';
    *(char **)((int)aiStack_28 + iVar3) = pcVar1;
    if (param_1 == 1) {
      uVar4 = 0x2c6dd3ea;
    }
    else if (param_1 == 0) {
      uVar4 = 0x2c6dd40d;
    }
    else {
      uVar4 = 0x2c6dd431;
    }
    FUN_0c06b0e8(6,uVar4,0x2c6526b4,0x2c6e171d);
  }
  return;
}


