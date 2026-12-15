// FUN_0c60cacc @ 0xc60cacc  (thumb)

void FUN_0c60cacc(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  uint uStack_1b0;
  uint uStack_1ac;
  char acStack_1a8 [4];
  uint uStack_1a4;
  undefined1 uStack_19c;
  int iStack_190;
  undefined4 auStack_188 [2];
  undefined2 uStack_180;
  int iStack_178;
  undefined1 uStack_160;
  undefined1 uStack_15f;
  
  func_0x0c596e18(acStack_1a8,0,0x20);
  uStack_1ac = (uint)*(byte *)(param_1 + 8);
  uVar3 = *(undefined1 *)(param_1 + 0x10);
  uStack_1b0 = (uint)*(byte *)(param_1 + 9);
  cVar1 = *(char *)(param_1 + 0x13);
  bVar4 = *(byte *)(param_1 + 0x12);
  uVar2 = *(undefined1 *)(param_1 + 0x19);
  switch(uVar3) {
  case 1:
    uStack_1a4 = 0x7f;
    break;
  case 2:
    uStack_1a4 = 0x100;
    break;
  case 3:
    uStack_1a4 = 0x200;
    break;
  default:
    uStack_1a4 = 0;
    break;
  case 5:
    uStack_1a4 = (uint)bVar4;
  }
  acStack_1a8[0] = cVar1;
  uStack_19c = uVar2;
  func_0x0c596e18(auStack_188,0,0x160);
  uStack_15f = uVar2;
  if ((iRam20105518 < 0x14) && (iVar5 = FUN_0c60c948(&uStack_1b0), iVar5 != 0)) {
    piVar6 = (int *)*piRam20105510;
    piVar8 = piRam20105510 + -0xb;
    if (piRam20105510 != (int *)0x20105510) {
      do {
        piVar7 = piVar6 + -0xb;
        if (iStack_190 == piVar8[10]) {
          uStack_180 = 4;
          uStack_160 = 1;
          auStack_188[0] = 0x130111;
          FUN_0ca4ef40(6,0,0x2cc487c0,0x2cc49d08,0x2cdc6198,uVar2);
          iVar5 = piVar8[10];
          *(char *)(piVar8 + 2) = cVar1;
          iStack_178 = iVar5;
          if (cVar1 == '\0') {
            FUN_0c60a884(iVar5);
            iVar5 = piVar8[10];
          }
          piVar8[4] = 0;
          func_0x0c596e18(0x2010551c,0,0x20);
          FUN_0ca46938(0x2010551c,0x20,0x2cc2fad0,0x2cc486c8,iVar5);
          FUN_0c60a3bc(0x2010551c,piVar8,0x38);
          FUN_0c60ae0c();
          FUN_0c8f7474(0x280001,0,1);
          FUN_0ca4ef40(6,0,0x2cc48a10,0x2cc49d08,0x2cdc6198,(uint)bVar4,uVar3,piVar8[10]);
          goto LAB_0c60cbe8;
        }
        piVar6 = (int *)*piVar6;
        piVar8 = piVar7;
      } while (piVar7 != (int *)0x201054e4);
    }
  }
  auStack_188[0] = 0x130111;
  uStack_180 = 4;
  uStack_160 = 1;
  FUN_0ca4ef40(6,0,0x2cc487c0,0x2cc49d08,0x2cdc6198,uVar2);
  iStack_178 = CONCAT31(iStack_178._1_3_,3);
  FUN_0ca4ef40(6,0,0x2cc48a4c,0x2cc49d08,0x2cdc6198);
LAB_0c60cbe8:
  FUN_0c8ee6ac(auStack_188,0);
  return;
}


