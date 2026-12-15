// FUN_0c5686ee @ 0xc5686ee  (thumb)

void FUN_0c5686ee(int param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  code *pcVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  bool bVar8;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_28;
  undefined4 *apuStack_24 [2];
  undefined4 uStack_4;
  
  if (*param_4 != '\x01') {
    return;
  }
  iVar7 = *(int *)(param_1 + 0x14);
  piVar6 = piRam201043a4;
  if (0 < iVar7) {
    func_0x0c596e18(&uStack_f0,0,200);
    uStack_28 = 0xffffffff;
    apuStack_24[0] = (undefined4 *)0x1fffffff;
    uStack_f0 = CONCAT31(uStack_f0._1_3_,8);
    uStack_e8 = CONCAT31(uStack_e8._1_3_,1);
    FUN_0c287554(iVar7,&uStack_f0,uRam2cdbc2a0);
    piVar6 = piRam201043a4;
  }
  do {
    while( true ) {
      if (piVar6 == (int *)0x201043a8) {
        uStack_f0 = 0;
        uStack_ec = 0;
        uStack_e8 = 0;
        uStack_e4 = 0;
        FUN_0ca61a5c(1,&uStack_f0);
        uVar2 = uStack_ec;
        uVar1 = uStack_f0;
        uVar3 = FUN_0c5667bc();
        FUN_0ca4ef40(6,0,0x2cc31108,0x2cc30fc8,uVar1,uVar2,uVar3);
        FUN_0c54c964(0x2cc31074,extraout_r1,uVar1,uVar2);
        FUN_0c54c84c(0x2cc3108c,uVar3);
        FUN_0c567d10(param_1 + 0x18,0);
        FUN_0c567d10(param_1 + 0x18,1);
        uStack_4 = 0x2cc30fc8;
        iVar7 = FUN_0ca4efc4();
        if (iVar7 != 0) {
          apuStack_24[0] = &uStack_4;
          FUN_0c9fbb04(6,0,0x2cc31124,apuStack_24);
        }
        return;
      }
      if (((undefined4 *)piVar6[4] != (undefined4 *)0x0) &&
         (pcVar4 = (code *)**(undefined4 **)piVar6[4], pcVar4 != (code *)&UNK_0c556469)) {
        (*pcVar4)();
      }
      piVar5 = (int *)piVar6[1];
      if ((int *)piVar6[1] == (int *)0x0) break;
      do {
        piVar6 = piVar5;
        piVar5 = (int *)*piVar6;
      } while (piVar5 != (int *)0x0);
    }
    do {
      piVar5 = (int *)piVar6[2];
      bVar8 = piVar6 == (int *)*piVar5;
      piVar6 = piVar5;
      if (bVar8) break;
      piVar6 = (int *)piVar5[2];
    } while (piVar5 != (int *)*piVar6);
  } while( true );
}


