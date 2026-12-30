// FUN_0c1ca1b4 @ 0xc1ca1b4  (thumb)

void FUN_0c1ca1b4(undefined4 param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  
  uVar8 = CONCAT44(param_2,param_1);
  if ((param_2 & 0xff) < 8) goto LAB_0c1ca1ce;
  uVar1 = 0x201;
  while( true ) {
    uVar8 = FUN_0c064b8a(0x2c68194c,uVar1,0);
LAB_0c1ca1ce:
    iVar4 = 10;
    uVar2 = (uint)((ulonglong)uVar8 >> 0x20) | *(int *)((int)uVar8 * 4 + 0x2c6825fc) << 3;
    uVar5 = uVar2;
    do {
      iVar4 = iVar4 + -1;
      uVar5 = ((int)uVar5 >> 9) * 0x537 ^ uVar5 << 1;
    } while (iVar4 != 0);
    uVar5 = uVar5 | uVar2 << 10;
    uVar2 = (int)uVar5 >> 0xf;
    uVar5 = uVar5 ^ 0x5412;
    if (uVar2 == 0) break;
    uVar1 = 0x208;
  }
  do {
    uVar6 = uVar2 + 1;
    FUN_0c1ca168(param_3,8,uVar2,(int)uVar5 >> (uVar2 & 0xff) & 1);
    uVar2 = uVar6;
  } while (uVar6 != 6);
  FUN_0c1ca168(param_3,8,7,(uVar5 << 0x19) >> 0x1f);
  FUN_0c1ca168(param_3,8,8,(uVar5 << 0x18) >> 0x1f);
  FUN_0c1ca168(param_3,7,8,(uVar5 << 0x17) >> 0x1f);
  uVar2 = 9;
  do {
    uVar6 = uVar2 & 0xff;
    iVar4 = 0xe - uVar2;
    uVar2 = uVar2 + 1;
    FUN_0c1ca168(param_3,iVar4,8,(int)uVar5 >> uVar6 & 1);
  } while (uVar2 != 0xf);
  iVar4 = FUN_0c1ca100(param_3);
  iVar7 = 1;
  do {
    uVar2 = iVar7 - 1;
    iVar3 = iVar4 - iVar7;
    iVar7 = iVar7 + 1;
    FUN_0c1ca168(param_3,iVar3,8,(int)uVar5 >> (uVar2 & 0xff) & 1);
  } while (iVar7 != 9);
  iVar7 = 7;
  do {
    FUN_0c1ca168(param_3,8,iVar4 - iVar7,(int)uVar5 >> (0xfU - iVar7 & 0xff) & 1);
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  FUN_0c1ca168(param_3,8,iVar4 + -8,1);
  return;
}


