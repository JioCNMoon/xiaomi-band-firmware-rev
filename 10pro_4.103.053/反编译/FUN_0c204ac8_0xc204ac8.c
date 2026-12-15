// FUN_0c204ac8 @ 0xc204ac8  (thumb)

int FUN_0c204ac8(int param_1,int param_2,undefined4 *param_3)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  
  uVar7 = 0;
  uVar2 = 0x200;
  bVar1 = false;
LAB_0c204ae4:
  iVar3 = FUN_0ca543d4(param_2,param_3,0x2cbd9704);
  do {
    if (iVar3 == -1) {
      if (!bVar1) {
        piVar4 = (int *)FUN_0ca54430();
        if (*piVar4 == param_2 + -1) {
          piVar4 = (int *)FUN_0ca54430();
          uStack_30 = FUN_0ca4803c(param_3[*piVar4]);
          auStack_34[0] = (undefined1)uVar7;
          uStack_2a = 3;
          uStack_2c = uVar2;
          iVar3 = FUN_0ca6c9f4(0xff07,auStack_34);
          if (-1 < iVar3) {
            return iVar3;
          }
          (**(code **)(param_1 + 0x18))(param_1,0x2cd8065c,*param_3,0x2cbd970c,-iVar3);
        }
        else {
          piVar4 = (int *)FUN_0ca54430();
          uVar6 = 0x2cd806b4;
          if (param_2 <= *piVar4) {
            uVar6 = 0x2cd80764;
          }
          (**(code **)(param_1 + 0x1c))(param_1,uVar6,*param_3);
        }
      }
      return -1;
    }
    if (iVar3 == 0x6d) {
      puVar5 = (undefined4 *)FUN_0ca54424();
      uVar7 = FUN_0ca4803c(*puVar5);
      if (0xff < uVar7) {
LAB_0c204b82:
        (**(code **)(param_1 + 0x18))(param_1,0x2cd8070c,*param_3);
        bVar1 = true;
      }
      goto LAB_0c204ae4;
    }
    if (iVar3 == 0x73) {
      puVar5 = (undefined4 *)FUN_0ca54424();
      uVar2 = FUN_0ca4803c(*puVar5);
      if (0x4000 < uVar7) goto LAB_0c204b82;
      goto LAB_0c204ae4;
    }
    if (iVar3 == 0x3a) break;
    (**(code **)(param_1 + 0x18))(param_1,0x2cd8072c,*param_3);
    iVar3 = FUN_0ca543d4(param_2,param_3,0x2cbd9704);
    bVar1 = true;
  } while( true );
  (**(code **)(param_1 + 0x18))(param_1,0x2cd80764,*param_3);
  bVar1 = true;
  goto LAB_0c204ae4;
}


