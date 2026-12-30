// FUN_0c9e476c @ 0xc9e476c  (thumb)

int * FUN_0c9e476c(uint param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined8 uVar6;
  
  if (cRam20140a49 != '\0') {
    piVar5 = (int *)piRam20140a44[1];
    piVar3 = piRam20140a44;
    if (piRam20140a44 != (int *)0x20140a40) {
      do {
        piVar4 = piVar5;
        if ((*(byte *)(piVar3 + 2) == param_1) && (piVar3[3] == param_2)) goto LAB_0c9e47a0;
        piVar5 = (int *)piVar4[1];
        piVar3 = piVar4;
      } while (piVar4 != (int *)0x20140a40);
    }
    piVar3 = (int *)async_complete_screen_state_change(1,0x40);
    if (piVar3 != (int *)0x0) {
LAB_0c9e47a0:
      uVar6 = FUN_0c131664(0);
      piVar5 = piVar3 + 4;
      FUN_0c12a8bc(piVar5,0x30,0x2cbd69b8);
      iVar2 = func_0x0ca00c88(piVar5);
      FUN_0c12a8bc(iVar2 + (int)piVar5,0x30 - iVar2,0x2cb417c4,0x2cb77530,uVar6);
      FUN_0c9e4a84();
      iVar2 = func_0x0ca00c88(piVar5);
      FUN_0c12a8bc(iVar2 + (int)piVar5,0x30 - iVar2,0x2cbd69b8);
      piVar3[3] = param_2;
      *piVar3 = (int)piRam20140a40;
      piVar3[1] = 0x20140a40;
      *(char *)(piVar3 + 2) = (char)param_1;
      puVar1 = (undefined4 *)((int)piRam20140a40 + 4);
      piRam20140a40 = piVar3;
      *puVar1 = piVar3;
      FUN_0c130d20(6,0x2ccb8e70,0x2ccb8a5c,0x2cdc09e8,(char)piVar3[2],piVar3[3],piVar5);
      return piVar5;
    }
    FUN_0c130d20(3,0x2ccb8e50,0x2ccb8a5c,0x2cdc09e8);
  }
  return (int *)0x0;
}


