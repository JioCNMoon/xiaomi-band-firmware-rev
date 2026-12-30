// FUN_0c3b37c4 @ 0xc3b37c4  (thumb)

void FUN_0c3b37c4(int param_1,undefined4 *param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iStack_58;
  int iStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  
  if (*(char *)((int)param_2 + 9) != '\x02') {
    return;
  }
  uVar5 = (uint)*(byte *)(param_1 + 0x18);
  if (uVar5 == 0) {
    iVar3 = FUN_0c31afe0(0x2cb774bc,0);
    uStack_50 = uVar5;
    uStack_4c = uVar5;
    uStack_48 = uVar5;
    uStack_44 = uVar5;
    FUN_0c141fe0(0,&uStack_50);
    uVar1 = uStack_4c;
    uVar5 = uStack_50;
    func_0x0c4c8980(&uStack_50,0,0x2c);
    cVar2 = FUN_0c36f560();
    uVar4 = cVar2 * 900;
    iStack_58 = uVar4 + uVar5;
    iStack_54 = uVar1 + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,uVar5);
    FUN_0c134a70(&iStack_58,&uStack_50);
    if (iVar3 != (iStack_3c + 0x76c) * 10000 + iStack_40 * 100 + 100 + uStack_44) {
      func_0x0c4c8980(&uStack_50,0,0x20);
      uStack_48 = *param_2;
      uStack_44._0_2_ = CONCAT11(*(undefined1 *)((int)param_2 + 10),4);
      uStack_50 = CONCAT31(uStack_50._1_3_,10);
      FUN_0c2297a0(*(undefined4 *)(param_1 + 8),&uStack_50,uRam2cd46490);
      FUN_0c130d20(6,0x2cb79bd0,0x2cb79b24);
      return;
    }
  }
  return;
}


