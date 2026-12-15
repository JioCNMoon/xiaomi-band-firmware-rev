// FUN_0c7b78ba @ 0xc7b78ba  (thumb)

void FUN_0c7b78ba(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined1 auStack_40 [2];
  undefined1 uStack_3e;
  undefined4 auStack_38 [5];
  
  uVar2 = FUN_0c76ba24(5);
  if (uVar2 < 0x82) {
    iVar10 = 1;
  }
  else if (uVar2 == 0x82) {
    iVar10 = 2;
  }
  else {
    iVar10 = 3;
  }
  FUN_0ca4ef40(6,0,0x2cc9bc44,0x2cc93848,0x2cde4e60,uVar2,iVar10);
  if (*(int *)(param_2 + 6) != 0) {
    uVar4 = *(undefined4 *)(param_2 + 0xd);
    uVar3 = FUN_0c909348(0x20119cec);
    uVar3 = FUN_0c7b77e8(param_4,uVar4,uVar3,0xffffff);
    func_0x0c597290(uVar3,2,0,0x38);
  }
  uVar6 = 1;
  auStack_38[0] = uRam2cde5058;
  auStack_38[1] = uRam2cde505c;
  auStack_38[2] = uRam2cde5060;
  auStack_38[3] = uRam2cde5064;
  puVar8 = (undefined4 *)0x2cde4e50;
  puVar9 = auStack_38;
  do {
    while( true ) {
      if (iVar10 < (int)(uVar6 - 1)) {
        uVar5 = 0x66;
      }
      else {
        uVar5 = 0xff;
      }
      _auStack_40 = CONCAT12(uVar5,CONCAT11(uVar5,uVar5));
      uVar3 = func_0x0c595bb0(param_4);
      func_0x0c596f60(uVar3,0);
      func_0x0c597288(uVar3,0);
      func_0x0c5975c0(uVar3,0);
      func_0x0c595bc8(uVar3,0);
      func_0x0c596568(uVar3,0);
      func_0x0c595d88(uVar3,0);
      func_0x0c596248(uVar3,0x200007d1);
      func_0x0c596128(uVar3,0);
      func_0x0c595d68(uVar3,2,2);
      func_0x0c597180(uVar3,0xc,0);
      func_0x0c5964b8(uVar3,0x10);
      func_0x0c597290(uVar3,2,0,*puVar9);
      uVar4 = func_0x0c5965a8(uVar3);
      func_0x0c5963e8(uVar4,*puVar8);
      func_0x0c597000(uVar4,_auStack_40,0);
      func_0x0c596d80(uVar4,0xff,0);
      if (uVar6 < *(uint *)(param_2 + 6)) break;
      uVar6 = uVar6 + 1;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
      if (uVar6 == 5) {
        return;
      }
    }
    iVar7 = *(int *)(param_2 + 0xd);
    iVar1 = uVar6 * 0xc;
    uVar4 = FUN_0c909348(0x20119d04);
    uVar6 = uVar6 + 1;
    FUN_0c7b77e8(uVar3,iVar7 + iVar1,uVar4,_auStack_40);
    puVar8 = puVar8 + 1;
    puVar9 = puVar9 + 1;
  } while (uVar6 != 5);
  return;
}


