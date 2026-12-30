// FUN_0c4a8ac0 @ 0xc4a8ac0  (thumb)

undefined4 FUN_0c4a8ac0(undefined4 param_1,uint *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined2 uStack_64;
  undefined1 auStack_62 [30];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined2 uStack_38;
  
  if (param_2 == (uint *)0x0) {
    FUN_0c130d20(6,0x2cbad9e8,0x2cb96350,0x2cd25b50);
LAB_0c4a8b32:
    uVar1 = 0;
  }
  else {
    uVar3 = *param_2;
    if (uVar3 != 0x100050c) {
      if (uVar3 < 0x100050d) {
        if (uVar3 == 0x12) {
          if (((iRam20113260 != 0) && (iVar2 = FUN_0c9a12d0(), iVar2 == 2)) &&
             ((cRam200d3934 == '\0' && (cRam200d3934 = '\x01', iRam20113254 != 0)))) {
            FUN_0c130d20(6,0x2cbada70,0x2cb96350,0x2cd25b50);
            FUN_0c9908dc(iRam20113254);
            func_0x0c4c8980(auStack_62,0,0x4a);
            uStack_64 = 0x140;
            uStack_6c = 0x2cbc8160;
            uStack_68 = 0x10001;
            uStack_40 = 0x2cbc8160;
            uStack_38 = 0x28;
            uStack_3c = 0x120001;
            uStack_70 = 0x2cbada8c;
            uStack_44 = 0x2cbada8c;
            FUN_0c99050c(iRam20113254,&uStack_70,2);
            FUN_0c9907b8(iRam20113254,0);
            func_0x0c4c9188(iRam20113254,2,0,0);
            func_0x0c4c8628(iRam20113254,0x1d0);
            FUN_0c99078c(iRam20113254,&UNK_0c568d01,0);
            FUN_0c9907e4(iRam20113254);
            func_0x0c4c9490(uRam201131fc,0x2cb31d9c);
            func_0x0c4c9490(uRam20113208,0x2cb31d9c);
          }
        }
        else {
          if (uVar3 != 0x1000003) goto LAB_0c4a8b32;
          FUN_0c130d20(6,0x2cbada0c,0x2cb96350,0x2cd25b50);
LAB_0c4a8b02:
          func_0x0c4c8980(&uStack_70,0,0x2c);
          uStack_6c = 0x16001b;
          if (cRam20113171 == '\0') {
            (*pcRam200eb6e0)(&uStack_70);
          }
        }
      }
      else {
        if (uVar3 != 0x2000003) goto LAB_0c4a8b32;
        if (((iRam20113260 == 0) || (iVar2 = FUN_0c9a12d0(), iVar2 != 3)) || (cRam201131cd != '\0'))
        goto LAB_0c4a8b02;
        cRam201131cd = '\x01';
        if (iRam20113254 != 0) {
          FUN_0c130d20(6,0x2cbada2c,0x2cb96350,0x2cd25b50);
          FUN_0c9908dc(iRam20113254);
          func_0x0c4c8980(auStack_62,0,0x4a);
          uStack_64 = 0x140;
          uStack_6c = 0x2cbc8160;
          uStack_68 = 0x20002;
          uStack_40 = 0x2cbc8160;
          uStack_38 = 0x28;
          uStack_3c = 0x110002;
          uStack_70 = 0x2cbada44;
          uStack_44 = 0x2cbada44;
          FUN_0c99050c(iRam20113254,&uStack_70,2);
          FUN_0c9907b8(iRam20113254,0);
          func_0x0c4c9188(iRam20113254,2,0,0);
          func_0x0c4c8628(iRam20113254,0x1d0);
          FUN_0c99078c(iRam20113254,&UNK_0c568d01,0);
          FUN_0c9907e4(iRam20113254);
          func_0x0c4c8960(uRam20113160,1);
          func_0x0c4c9490(uRam201131fc,0x2cb31d9c);
          func_0x0c4c9490(uRam20113204,0x2cb31d9c);
        }
      }
    }
    uVar1 = 1;
  }
  return uVar1;
}


