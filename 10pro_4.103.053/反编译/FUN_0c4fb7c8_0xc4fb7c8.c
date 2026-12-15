// FUN_0c4fb7c8 @ 0xc4fb7c8  (thumb)

uint FUN_0c4fb7c8(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uStack_30;
  int *apiStack_2c [2];
  
  piVar1 = (int *)(param_1 + 0xc);
  piVar7 = (int *)*piVar1;
  piVar6 = piVar1;
  if (piVar7 != (int *)0x0) {
    do {
      if (piVar7[4] < param_2) {
        piVar8 = (int *)piVar7[1];
      }
      else {
        piVar8 = (int *)*piVar7;
        piVar6 = piVar7;
      }
      piVar7 = piVar8;
    } while (piVar8 != (int *)0x0);
    piVar7 = (int *)0x0;
    if ((piVar1 != piVar6) && (piVar6[4] <= param_2)) {
      iVar2 = FUN_0c4c0ef4(*(undefined4 *)(param_5 + 0xa0),*(undefined4 *)(param_5 + 0xa4));
      if (iVar2 == 0) {
        uVar9 = (**(code **)(*(int *)piVar6[5] + 8))
                          ((int *)piVar6[5],*(undefined4 *)(param_1 + 4),
                           *(undefined4 *)(param_5 + 0xa0),*(undefined4 *)(param_5 + 0xa4),param_3,
                           param_4);
        uVar10 = FUN_0c4c0edc((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
      }
      else {
        uVar9 = FUN_0c4c1718(*(undefined4 *)(param_1 + 4));
        uVar4 = (undefined4)((ulonglong)uVar9 >> 0x20);
        uVar3 = (undefined4)uVar9;
        apiStack_2c[0] = piVar8;
        uVar9 = FUN_0c4cd564(param_5,apiStack_2c,&uStack_30);
        if ((int)uVar9 != 0) {
          FUN_0c4c1f60(*(undefined4 *)(param_1 + 4),(int)((ulonglong)uVar9 >> 0x20),uVar3,uVar4,
                       apiStack_2c[0],uStack_30);
        }
        uVar9 = (**(code **)(*(int *)piVar6[5] + 8))
                          ((int *)piVar6[5],*(undefined4 *)(param_1 + 4),uVar3,uVar4,param_3,param_4
                          );
        uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
        FUN_0c4c1044(*(undefined4 *)(param_1 + 4),uVar5,uVar3,uVar4);
        uVar10 = FUN_0c4c0edc((int)uVar9,uVar5);
      }
      uVar3 = (undefined4)((ulonglong)uVar10 >> 0x20);
      if ((int)uVar10 != 0) {
        FUN_0c4c1d40(*(undefined4 *)(param_1 + 4));
        uVar3 = extraout_r1;
      }
      FUN_0c4c1044(*(undefined4 *)(param_1 + 4),uVar3,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
      iVar2 = FUN_0c4c20dc(*(undefined4 *)(param_1 + 4),0x2cc264b0,param_3,param_4,0x2cc264b0,1);
      return (uint)(iVar2 == 0);
    }
  }
  return (uint)piVar7;
}


