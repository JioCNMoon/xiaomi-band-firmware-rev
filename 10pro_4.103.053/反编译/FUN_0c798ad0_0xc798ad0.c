// FUN_0c798ad0 @ 0xc798ad0  (thumb)

void FUN_0c798ad0(uint param_1,undefined4 *param_2)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  iVar3 = iRam200e5328;
  if (((iRam200e5328 < 1) &&
      (iVar3 = FUN_0c5f323c(0x200e518c,0x200e519c,0x200e51a4,0x184), iVar3 < 1)) &&
     (iVar3 = iRam200e5328, iRam200e5328 < 1)) {
    _uRam200e51a4 = 0x100;
    uRam200e51ac = *param_2;
    iVar3 = 0x10;
    uRam200e51b0 = param_2[1];
    uRam200e51a8 = (short)param_1;
    goto LAB_0c798b38;
  }
  iRam200e5328 = iVar3;
  uVar5 = _uRam200e51a4 >> 8 & 0xff;
  if (uVar5 < 0x21) {
    if (uVar5 != 0) goto LAB_0c798b08;
    iVar3 = 0x10;
    uVar4 = 1;
  }
  else {
    FUN_0ca4ef40(4,0,0x2cc96ae0,0x2cc966e4,0x2cde21c4,uVar5,0x20);
    uRam200e51a4 = CONCAT11(0x20,(undefined1)uRam200e51a4);
    uVar5 = 0x20;
LAB_0c798b08:
    uVar4 = 0;
    iVar3 = 0x200e518c;
    do {
      puVar1 = (ushort *)(iVar3 + 0x1c);
      iVar3 = iVar3 + 0xc;
      if ((uint)*puVar1 == (param_1 & 0xffff)) {
        *(undefined4 *)(uVar4 * 0xc + 0x200e51ac) = *param_2;
        iVar3 = uVar5 * 0xc + 4;
        *(undefined4 *)(uVar4 * 0xc + 0x200e51b0) = param_2[1];
        goto LAB_0c798b38;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar5);
    if (uVar5 == 0x20) {
      FUN_0ca4ef40(4,0,0x2cc96b18,0x2cc966e4,0x2cde21c4,param_1,0x20);
      iVar3 = (short)(ushort)uRam200e51a4._1_1_ * 0xc + 4;
      goto LAB_0c798b38;
    }
    uVar4 = uVar5 + 1 & 0xff;
    iVar3 = (short)uVar4 * 0xc + 4;
  }
  iVar2 = uVar5 * 0xc;
  *(short *)(iVar2 + 0x200e51a8) = (short)param_1;
  *(undefined4 *)(iVar2 + 0x200e51ac) = *param_2;
  uRam200e51a4 = CONCAT11((char)uVar4,(undefined1)uRam200e51a4);
  *(undefined4 *)(iVar2 + 0x200e51b0) = param_2[1];
LAB_0c798b38:
  iVar2 = FUN_0c5f353c(0x200e518c,0x200e519c,0x200e51a4,iVar3);
  if (iVar2 != 0) {
    iRam200e5328 = 0;
    FUN_0ca4ef40(3,0,0x2cc96b7c,0x2cc966e4,0x2cde21c4,iVar2);
    return;
  }
  iRam200e5328 = iVar3;
  FUN_0ca4ef40(6,0,0x2cc96b4c,0x2cc966e4,0x2cde21c4,param_1,*param_2,param_2[1]);
  return;
}


