// FUN_0c9dd608 @ 0xc9dd608  (thumb)

int FUN_0c9dd608(undefined1 *param_1,uint param_2,undefined1 *param_3,int param_4,int param_5,
                ushort param_6)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar7;
  bool bVar8;
  undefined1 *puVar6;
  
  if (param_4 != 0) {
    FUN_0c9dbedc();
    uVar3 = param_2 & 0xff;
    if ((param_2 & 0x8000) == 0) {
      uVar3 = (param_2 & 0x7f) << 1;
    }
    else {
      FUN_0c9dbf68(param_1,param_2 >> 7 & 6 | 0xf0);
    }
    iVar2 = FUN_0c9dbf68(param_1,uVar3);
    if (iVar2 != 0) goto LAB_0c9dd696;
    puVar6 = param_3;
    do {
      puVar5 = puVar6 + 1;
      FUN_0c9dbf68(param_1,*puVar6);
      puVar6 = puVar5;
    } while (puVar5 != param_3 + param_4);
  }
  FUN_0c9dbedc(param_1);
  if ((param_2 & 0x8000) == 0) {
    uVar3 = (param_2 & 0x7f) << 1 | 1;
  }
  else {
    uVar3 = param_2 >> 7 & 6 | 0xf1;
  }
  iVar2 = FUN_0c9dbf68(param_1,uVar3);
  if (iVar2 == 0) {
    for (uVar3 = 0; uVar3 < param_6; uVar3 = uVar3 + 1) {
      uVar4 = 7;
      uVar7 = 0;
      do {
        FUN_0c9dbb30(*param_1);
        func_0x0cbbb430(600);
        if ((uVar4 & 0xff) == 7) {
          FUN_0c9dbba0(param_1[1],0,1);
        }
        func_0x0cbbb430(600);
        FUN_0c9dbac0(*param_1);
        func_0x0cbbb430(900);
        bVar1 = FUN_0c9dbbc4(param_1[1]);
        uVar7 = uVar7 | (uint)bVar1 << (uVar4 & 0xff) & 0xff;
        func_0x0cbbb430(300);
        bVar8 = uVar4 != 0;
        uVar4 = uVar4 - 1;
      } while (bVar8);
      FUN_0c9dbb30(*param_1);
      func_0x0cbbb430(600);
      FUN_0c9dbba0(param_1[1],1);
      if (param_6 - 1 == uVar3) {
        FUN_0c9dbac0();
      }
      else {
        FUN_0c9dbb30(param_1[1]);
      }
      func_0x0cbbb430(300);
      FUN_0c9dbac0(*param_1);
      func_0x0cbbb430(900);
      FUN_0c9dbb30(*param_1);
      func_0x0cbbb430(600);
      *(char *)(param_5 + uVar3) = (char)uVar7;
    }
    FUN_0c9dbf1e(param_1);
    return 0;
  }
LAB_0c9dd696:
  FUN_0c9dbf1e(param_1);
  return iVar2;
}


