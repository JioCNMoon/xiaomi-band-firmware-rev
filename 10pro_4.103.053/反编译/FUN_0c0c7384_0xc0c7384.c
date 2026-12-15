// FUN_0c0c7384 @ 0xc0c7384  (thumb)

void FUN_0c0c7384(int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,uint param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  
  if (0x2b9 < param_6 && (uint)(param_5 < 0x7def3001) <= 0x2ba - param_6) {
    param_6 = 0x2ba;
    param_5 = 0x7def3000;
  }
  iVar9 = (int)cRam2ce47c6c;
  uVar1 = func_0x0c0eec04(param_5,param_6,1000000000,0);
  uVar2 = func_0x0c0eec04(param_3,param_4,1000000000,0);
  uVar10 = 0x200a4ac2;
  func_0x0c0eeacc(4,0x200a4ac2,0x200a4aef,iVar9,0x200a4ac2,uVar2,uVar1);
  iVar4 = 5;
  func_0x0c0eec04(param_5,param_6,5,0);
  uVar3 = param_3 - param_5;
  uVar6 = iVar4 + 1U & 0xff;
  iVar4 = (param_4 - param_6) - (uint)(param_3 < param_5);
  uVar7 = (uint)((ulonglong)uVar6 * 0xf8475800);
  iVar8 = uVar3 - uVar7;
  iVar5 = (iVar4 - (uVar6 * 0xd + (int)((ulonglong)uVar6 * 0xf8475800 >> 0x20))) -
          (uint)(uVar3 < uVar7);
  *(undefined4 *)(param_1 + 0xea4) = 0;
  *(int *)(param_1 + 0xe98) = iVar8;
  *(int *)(param_1 + 0xe9c) = iVar5;
  *(uint *)(param_1 + 0x988) = uVar3;
  *(int *)(param_1 + 0x98c) = iVar4;
  *(uint *)(param_1 + 0xe90) = uVar3;
  *(int *)(param_1 + 0xe94) = iVar4;
  *(uint *)(param_1 + 0xea0) = uVar6;
  uVar1 = func_0x0c0eec04(uVar3,iVar4,1000000000,0);
  uVar1 = func_0x0c0eec04(iVar8,iVar5,1000000000,0,uVar10,uVar2,uVar1,uVar6);
  func_0x0c0eeacc(4,0x200a4ac2,0x200a4b11,iVar9,0x200a4ac2,uVar1);
  return;
}


