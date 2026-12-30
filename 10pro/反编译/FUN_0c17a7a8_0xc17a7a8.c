// FUN_0c17a7a8 @ 0xc17a7a8  (thumb)

int FUN_0c17a7a8(int param_1,int param_2,undefined4 *param_3)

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
LAB_0c17a7c4:
  iVar3 = FUN_0c135ba8(param_2,param_3,0x2cb2dec4);
  do {
    if (iVar3 == -1) {
      if (!bVar1) {
        piVar4 = (int *)FUN_0c135bfc();
        if (*piVar4 == param_2 + -1) {
          piVar4 = (int *)FUN_0c135bfc();
          uStack_30 = FUN_0c12bcd8(param_3[*piVar4]);
          auStack_34[0] = (undefined1)uVar7;
          uStack_2a = 3;
          uStack_2c = uVar2;
          iVar3 = dnKcJnI(0xff07,auStack_34);
          if (-1 < iVar3) {
            return iVar3;
          }
          (**(code **)(param_1 + 0x18))(param_1,0x2ccdb138,*param_3,0x2cb2decc,-iVar3);
        }
        else {
          piVar4 = (int *)FUN_0c135bfc();
          uVar6 = 0x2ccdb190;
          if (param_2 <= *piVar4) {
            uVar6 = 0x2ccdb240;
          }
          (**(code **)(param_1 + 0x1c))(param_1,uVar6,*param_3);
        }
      }
      return -1;
    }
    if (iVar3 == 0x6d) {
      puVar5 = (undefined4 *)q0F();
      uVar7 = FUN_0c12bcd8(*puVar5);
      if (0xff < uVar7) {
LAB_0c17a862:
        (**(code **)(param_1 + 0x18))(param_1,0x2ccdb1e8,*param_3);
        bVar1 = true;
      }
      goto LAB_0c17a7c4;
    }
    if (iVar3 == 0x73) {
      puVar5 = (undefined4 *)q0F();
      uVar2 = FUN_0c12bcd8(*puVar5);
      if (0x4000 < uVar7) goto LAB_0c17a862;
      goto LAB_0c17a7c4;
    }
    if (iVar3 == 0x3a) break;
    (**(code **)(param_1 + 0x18))(param_1,0x2ccdb208,*param_3);
    iVar3 = FUN_0c135ba8(param_2,param_3,0x2cb2dec4);
    bVar1 = true;
  } while( true );
  (**(code **)(param_1 + 0x18))(param_1,0x2ccdb240,*param_3);
  bVar1 = true;
  goto LAB_0c17a7c4;
}


