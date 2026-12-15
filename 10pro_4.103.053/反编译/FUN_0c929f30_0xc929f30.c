// FUN_0c929f30 @ 0xc929f30  (thumb)

void FUN_0c929f30(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  code *pcVar8;
  uint uVar9;
  
  FUN_0ca4ef40(6,0,0x2ccded40,0x2ccded38,0x2ce0b68c,param_1);
  FUN_0ca42cbc(0x2cc17e40,param_2,0x20);
  FUN_0ca42cbc(0x2cbe2fc0,param_3,0x20);
  uVar4 = 0;
  do {
    uVar7 = uVar4 >> 5;
    uVar6 = uVar4 & 0x1f;
    if ((int)(((*(uint *)(param_2 + uVar7 * 4) ^ *(uint *)(param_3 + uVar7 * 4)) >> uVar6) << 0x1f)
        < 0) {
      if (param_1 == 0) {
        iVar1 = FUN_0c929ed4();
        piVar2 = (int *)(iVar1 + 0x40);
        piVar3 = (int *)*piVar2;
        uVar5 = uVar4 & 0xffff;
        uVar9 = uVar4;
        if (piVar3 == piVar2) goto LAB_0c92a006;
      }
      else {
        iVar1 = FUN_0c929ed4();
        piVar2 = (int *)(iVar1 + 0x40);
        piVar3 = (int *)*piVar2;
        uVar5 = ~(~(uVar4 << 0x11) >> 0x11) & 0xffff;
        uVar9 = uVar5;
        if (piVar3 == piVar2) {
LAB_0c92a006:
          FUN_0ca4ef40(6,0,0x2ccded60,0x2ccded38,0x2ce0b68c,0,uVar9,
                       *(uint *)(param_3 + uVar7 * 4) >> uVar6 & 1);
          goto joined_r0x0c929fec;
        }
      }
      do {
        if (*(ushort *)(piVar3 + 2) == uVar5) {
          pcVar8 = (code *)piVar3[3];
          uVar6 = *(uint *)(param_3 + uVar7 * 4) >> uVar6 & 1;
          FUN_0ca4ef40(6,0,0x2ccded60,0x2ccded38,0x2ce0b68c,pcVar8,uVar9,uVar6);
          if (pcVar8 != (code *)0x0) {
            (*pcVar8)(uVar5,uVar6);
          }
          goto joined_r0x0c929fec;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != piVar2);
      FUN_0ca4ef40(6,0,0x2ccded60,0x2ccded38,0x2ce0b68c,0,uVar9,
                   *(uint *)(param_3 + uVar7 * 4) >> uVar6 & 1);
    }
joined_r0x0c929fec:
    uVar4 = uVar4 + 1;
    if (uVar4 == 0x100) {
      return;
    }
  } while( true );
}


