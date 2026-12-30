// FUN_0c5265d0 @ 0xc5265d0  (thumb)

void FUN_0c5265d0(void)

{
  undefined4 in_r3;
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int unaff_r5;
  byte *unaff_r6;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  
  switch(in_r3) {
  case 1:
    func_0x0c4c91b0(uRam20118efc,1);
    func_0x0c4c7fa0(uRam20118efc,*(undefined4 *)(unaff_r5 * 4 + 0x2cd2e0ac));
    uVar1 = (uint)*unaff_r6;
    if (uVar1 < 6) {
      puVar2 = (undefined4 *)(uVar1 * 4 + 0x20118e58);
      do {
        func_0x0c4c91b0(*puVar2,1);
        uVar1 = uVar1 + 1;
        func_0x0c4c7fa0(*puVar2,0x2cbae298);
        puVar2 = puVar2 + 1;
      } while (uVar1 != 6);
      goto code_r0x0c52663c;
    }
    goto code_r0x0c52663e;
  case 2:
    puVar3 = (undefined4 *)0x20118ef8;
    func_0x0c4c91b0(uRam20118ef8,1);
    func_0x0c4c8960(*(undefined4 *)((*unaff_r6 - 1) * 4 + 0x20118e58),1);
    puVar2 = (undefined4 *)0x20118efc;
    break;
  case 3:
    puVar3 = (undefined4 *)0x20118ef4;
    func_0x0c4c91b0(uRam20118ef4,1);
    func_0x0c4c8960(*(undefined4 *)((*unaff_r6 - 1) * 4 + 0x20118e58),1);
    puVar2 = (undefined4 *)0x20118ef8;
    break;
  case 4:
    puVar3 = (undefined4 *)0x20118ef0;
    func_0x0c4c91b0(uRam20118ef0,1);
    func_0x0c4c8960(*(undefined4 *)((*unaff_r6 - 1) * 4 + 0x20118e58),1);
    puVar2 = (undefined4 *)0x20118ef4;
    break;
  case 5:
    puVar3 = (undefined4 *)0x20118eec;
    func_0x0c4c91b0(uRam20118eec,1);
    func_0x0c4c8960(*(undefined4 *)((*unaff_r6 - 1) * 4 + 0x20118e58),1);
    puVar2 = (undefined4 *)0x20118ef0;
    break;
  case 6:
    puVar3 = (undefined4 *)0x20118ee8;
    func_0x0c4c91b0(uRam20118ee8,1);
    func_0x0c4c8960(*(undefined4 *)((*unaff_r6 - 1) * 4 + 0x20118e58),1);
    func_0x0c4c8960(*unaff_r9,1);
    puVar2 = (undefined4 *)0x20118eec;
    break;
  default:
    goto LAB_0c5262a0;
  }
  func_0x0c4c7fa0(*puVar2,0x2cbae2d0);
  func_0x0c4c7fa0(*puVar3,*(undefined4 *)(unaff_r5 * 4 + 0x2cd2e0ac));
code_r0x0c52663c:
  uVar1 = (uint)*unaff_r6;
code_r0x0c52663e:
  if (uVar1 == 6) {
    func_0x0c4c7ba8(*unaff_r8);
    FUN_0c141fe0(4,0x20118e20);
    if (iRam20118edc == 0) {
      iRam20118edc = func_0x0c4c7ed0(&UNK_0c5e5df9,200,0);
    }
    else {
      func_0x0c4c80f0();
      func_0x0c4c82c0(iRam20118edc);
    }
  }
LAB_0c5262a0:
  return;
}


