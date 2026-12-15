// FUN_0c8297d0 @ 0xc8297d0  (thumb)

undefined4 FUN_0c8297d0(undefined4 param_1,undefined4 *param_2,int *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iStack_28;
  undefined4 uStack_24;
  
  if (param_4 == 0) {
    FUN_0ca4ef40(3,0,0x2ccb1c00,0x2ccb1358,0x2cdece98);
    return 0xffffffff;
  }
  if (param_3[5] == 0) {
    return 0;
  }
  if (iRam20115744 == 0) {
    uVar2 = 0x2ccb1a98;
  }
  else {
    if (iRam2011571c != 0) {
      iVar1 = (**(code **)(iRam2011571c + 0xb0))(iRam2011571c,iRam20115744,param_1,*param_3);
      if (iVar1 != 0) {
        iStack_28 = 0;
        uStack_24 = 0;
        if (*(char *)(iVar1 + 8) != '\x04') {
          return 0;
        }
        if (*(char *)(param_4 + 0x16) == '\0') {
          return 0;
        }
        piVar3 = (int *)**(int **)(param_4 + 0x20);
        while( true ) {
          if (*(int **)(param_4 + 0x20) == piVar3) {
            return 0;
          }
          if (((int *)piVar3[0xb] != (int *)0x0) && (iVar1 = *(int *)piVar3[0xb], iVar1 == *param_3)
             ) break;
          piVar3 = (int *)*piVar3;
        }
        FUN_0c8295c4(param_1,*param_2,iVar1,&iStack_28);
        piVar3[2] = iStack_28;
        piVar3[3] = uStack_24;
        return 0;
      }
      goto LAB_0c82986e;
    }
    uVar2 = 0x2cc685e0;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cdecfa4,uVar2);
LAB_0c82986e:
  FUN_0ca4ef40(3,0,0x2ccb1c20,0x2ccb1358,0x2cdece98,*param_3);
  return 0xffffffff;
}


