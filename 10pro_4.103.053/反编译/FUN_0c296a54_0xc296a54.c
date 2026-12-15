// FUN_0c296a54 @ 0xc296a54  (thumb)

undefined4 FUN_0c296a54(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar3 = param_2 + param_3 * 4;
  piVar2 = *(int **)(iVar3 + 0x140);
  if ((piVar2 == (int *)0x0) || (*piVar2 != 0x200d2ea0)) {
    uVar1 = 2;
  }
  else {
    iVar4 = piVar2[2];
    uVar1 = *(undefined4 *)(iVar4 + 0x98);
    if (*(int *)(param_2 + 0x30) == 0) {
      FUN_0c2b3d60(param_1,uVar1);
      FUN_0ca2661c(uVar1);
    }
    else {
      FUN_0c2b3d60(param_1,uVar1);
      FUN_0c2b662c(param_1,1);
      (**(code **)(param_2 + 0x30))(*(undefined4 *)(param_2 + 0x34),uVar1);
      FUN_0c2b662c(param_1,0);
    }
    uVar1 = *param_4;
    *(undefined4 *)(iVar4 + 0x98) = uVar1;
    *(undefined4 *)(iVar3 + 0x128) = uVar1;
    FUN_0c29590c(piVar2[2],param_1);
    FUN_0c2959b0(piVar2[2],param_1);
    *(byte *)(iVar4 + 0x15c) = *(byte *)(iVar4 + 0x15c) & 0xf9 | 6;
    FUN_0c2be79c(&uStack_38);
    *(undefined4 *)(iVar4 + 0x138) = uStack_38;
    *(undefined4 *)(iVar4 + 0x13c) = uStack_34;
    *(undefined4 *)(iVar4 + 0x140) = uStack_30;
    *(undefined4 *)(iVar4 + 0x144) = uStack_2c;
    *(byte *)(piVar2 + 5) = *(byte *)(piVar2 + 5) | 1;
    if (((param_1 != 0) && ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0)) &&
       (0 < *(int *)(*piVar2 + 8))) {
      FUN_0c29cf04(param_1,piVar2,0x2cbe87e4,*(undefined4 *)(iVar4 + 0x98),iVar4 + 0xbc,
                   *(undefined4 *)(iVar4 + 0xec));
    }
    uVar1 = 0;
  }
  return uVar1;
}


