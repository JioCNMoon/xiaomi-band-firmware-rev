// FUN_0c8c99cc @ 0xc8c99cc  (thumb)

undefined4 FUN_0c8c99cc(int *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  code *pcVar6;
  uint uVar7;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  
  pcVar6 = *(code **)(*param_1 + 0x8c);
  uVar1 = func_0x0ca00c88(param_2);
  if (uVar1 < 0xb) {
    uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar1 << 1));
    iVar3 = (int)&uStack_2c + 1;
    if (uVar1 != 0) goto LAB_0c8c9ada;
  }
  else {
    uVar2 = uVar1 + 0x10 & 0xfffffff0;
    iVar3 = FUN_0c689664(uVar2);
    uStack_2c = uVar2 | 1;
    uStack_28 = uVar1;
    iStack_24 = iVar3;
LAB_0c8c9ada:
    iVar3 = func_0x0ca01220(iVar3,param_2,uVar1);
  }
  *(undefined1 *)(iVar3 + uVar1) = 0;
  uVar1 = FUN_0c86b820(&uStack_2c);
  if (pcVar6 == (code *)&UNK_0c988481) {
    if (uRam2013d3f8 != 0) {
      uVar2 = uRam2013d3f8 - 1;
      if ((uRam2013d3f8 & uVar2) == 0) {
        uVar7 = uVar1 & uVar2;
      }
      else {
        uVar7 = uVar1;
        if (uRam2013d3f8 <= uVar1) {
          uVar7 = uVar1 - uRam2013d3f8 * (uVar1 / uRam2013d3f8);
        }
      }
      piVar4 = *(int **)(iRam2013d3f4 + uVar7 * 4);
      if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
        if ((uRam2013d3f8 & uVar2) == 0) {
          do {
            if (uVar1 == piVar4[1]) {
              if (uVar1 == piVar4[2]) goto LAB_0c8c9a74;
            }
            else if ((uVar2 & piVar4[1]) != uVar7) break;
            piVar4 = (int *)*piVar4;
          } while (piVar4 != (int *)0x0);
        }
        else {
          uVar2 = piVar4[1];
          if (uVar1 == uVar2) goto LAB_0c8c9a6a;
          while( true ) {
            if (uRam2013d3f8 <= uVar2) {
              uVar2 = uVar2 - uRam2013d3f8 * (uVar2 / uRam2013d3f8);
            }
            if (uVar7 != uVar2) break;
            while( true ) {
              piVar4 = (int *)*piVar4;
              if (piVar4 == (int *)0x0) goto LAB_0c8c9a0e;
              uVar2 = piVar4[1];
              if (uVar1 != uVar2) break;
LAB_0c8c9a6a:
              if (uVar1 == piVar4[2]) goto LAB_0c8c9a74;
            }
          }
        }
      }
    }
LAB_0c8c9a0e:
    uVar5 = 1;
  }
  else {
    uVar5 = (*pcVar6)(param_1,uVar1,param_3);
  }
joined_r0x0c8c9a82:
  if ((int)(uStack_2c << 0x1f) < 0) {
    FUN_0c688864(iStack_24,uStack_2c & 0xfffffffe);
    return uVar5;
  }
  return uVar5;
LAB_0c8c9a74:
  (*(code *)piVar4[4])(param_1,param_3);
  uVar5 = 0;
  goto joined_r0x0c8c9a82;
}


