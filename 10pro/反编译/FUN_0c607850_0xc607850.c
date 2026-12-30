// FUN_0c607850 @ 0xc607850  (thumb)

void FUN_0c607850(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  uint uVar8;
  
  FUN_0c130d20(6,0x2cc04008,0x2cc04000,0x2cd47024,param_1);
  FUN_0c126d90(0x2cb85dcc,param_2,0x20);
  FUN_0c126d90(0x2cb3bcf8,param_3,0x20);
  uVar3 = 0;
  do {
    uVar6 = uVar3 >> 5;
    uVar5 = uVar3 & 0x1f;
    if ((int)(((*(uint *)(param_2 + uVar6 * 4) ^ *(uint *)(param_3 + uVar6 * 4)) >> uVar5) << 0x1f)
        < 0) {
      if (param_1 == 0) {
        iVar1 = FUN_0c6077f4();
        iVar2 = *(int *)(iVar1 + 0x44);
        iVar1 = iVar1 + 0x40;
        uVar4 = uVar3 & 0xffff;
        uVar8 = uVar3;
        if (iVar2 == iVar1) goto LAB_0c607920;
      }
      else {
        iVar1 = FUN_0c6077f4();
        iVar2 = *(int *)(iVar1 + 0x44);
        iVar1 = iVar1 + 0x40;
        uVar4 = ~(~(uVar3 << 0x11) >> 0x11) & 0xffff;
        uVar8 = uVar4;
        if (iVar2 == iVar1) {
LAB_0c607920:
          FUN_0c130d20(6,0x2cc04028,0x2cc04000,0x2cd47024,0,uVar8,
                       *(uint *)(param_3 + uVar6 * 4) >> uVar5 & 1);
          goto joined_r0x0c607906;
        }
      }
      do {
        if (*(ushort *)(iVar2 + 8) == uVar4) {
          pcVar7 = *(code **)(iVar2 + 0xc);
          uVar5 = *(uint *)(param_3 + uVar6 * 4) >> uVar5 & 1;
          FUN_0c130d20(6,0x2cc04028,0x2cc04000,0x2cd47024,pcVar7,uVar8,uVar5);
          if (pcVar7 != (code *)0x0) {
            (*pcVar7)(uVar4,uVar5);
          }
          goto joined_r0x0c607906;
        }
        iVar2 = *(int *)(iVar2 + 4);
      } while (iVar2 != iVar1);
      FUN_0c130d20(6,0x2cc04028,0x2cc04000,0x2cd47024,0,uVar8,
                   *(uint *)(param_3 + uVar6 * 4) >> uVar5 & 1);
    }
joined_r0x0c607906:
    uVar3 = uVar3 + 1;
    if (uVar3 == 0x100) {
      return;
    }
  } while( true );
}


