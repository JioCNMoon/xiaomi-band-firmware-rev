// FUN_0c204f70 @ 0xc204f70  (thumb)

undefined4 FUN_0c204f70(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  code *pcVar9;
  undefined4 uVar10;
  undefined1 auStack_128 [128];
  undefined1 auStack_a8 [132];
  
  iVar1 = FUN_0c206ce8(param_1,param_3[1]);
  if (iVar1 == 0) {
    (**(code **)(param_1 + 0x18))(param_1,0x2cd80764,*param_3);
    uVar10 = 0xffffffff;
  }
  else {
    iVar2 = FUN_0c206ce8(param_1,param_3[2]);
    if (iVar2 == 0) {
      (**(code **)(param_1 + 0x18))(param_1,0x2cd80764,*param_3);
      uVar10 = 0xffffffff;
    }
    else {
      iVar3 = FUN_0ca284b8(iVar1,1);
      if (iVar3 < 0) {
        uVar10 = *param_3;
        pcVar9 = *(code **)(param_1 + 0x18);
        puVar5 = (undefined4 *)FUN_0ca40254();
        (*pcVar9)(param_1,0x2cd8065c,uVar10,0x2cc40378,*puVar5);
        uVar10 = 0xffffffff;
      }
      else {
        iVar4 = FUN_0ca284b8(iVar2,1);
        if (iVar4 < 0) {
          pcVar9 = *(code **)(param_1 + 0x18);
          uVar10 = *param_3;
          puVar5 = (undefined4 *)FUN_0ca40254();
          (*pcVar9)(param_1,0x2cd8065c,uVar10,0x2cc40378,*puVar5);
          uVar10 = 0xffffffff;
        }
        else {
          do {
            iVar7 = FUN_0ca28e80(iVar3,auStack_128,0x80);
            iVar8 = FUN_0ca28e80(iVar4,auStack_a8,0x80);
            if ((iVar7 < 0) || (iVar8 < 0)) {
              uVar10 = *param_3;
              pcVar9 = *(code **)(param_1 + 0x18);
              puVar5 = (undefined4 *)FUN_0ca40254();
              (*pcVar9)(param_1,0x2cd8065c,uVar10,0x2cbd4af0,*puVar5);
LAB_0c20502c:
              uVar10 = 0xffffffff;
              break;
            }
            if ((iVar7 != iVar8) || (iVar6 = FUN_0ca4ed90(auStack_128,auStack_a8,iVar7), iVar6 != 0)
               ) {
              if (iVar8 <= iVar7) {
                iVar7 = iVar8;
              }
              (**(code **)(param_1 + 0x18))(param_1,0x2cbd974c,iVar7);
              goto LAB_0c20502c;
            }
            uVar10 = 0;
          } while (0x7f < iVar7);
          FUN_0ca2661c(iVar4);
        }
        FUN_0ca2661c(iVar3);
      }
      FUN_0c206d5c(iVar2);
    }
    FUN_0c206d5c(iVar1);
  }
  return uVar10;
}


