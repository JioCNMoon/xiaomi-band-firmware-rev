// FUN_0c484940 @ 0xc484940  (thumb)

void FUN_0c484940(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined *puStack_78;
  undefined *puStack_74;
  undefined1 auStack_70 [40];
  undefined *puStack_48;
  undefined *puStack_44;
  undefined1 auStack_40 [28];
  int iStack_24;
  
  if (param_1 == 0) {
    uVar4 = 0x2cbe01ec;
  }
  else if (param_2 == 0) {
    uVar4 = 0x2cbcd084;
  }
  else {
    FUN_0c130d20(6,0x2cba6380,0x2cba4d94,0x2cd239e8);
    piRam20111700 = (int *)func_0x0c4c7a40(0x3c);
    if (piRam20111700 == (int *)0x0) {
      uVar4 = 0x2cba5fa4;
    }
    else {
      func_0x0c4c9520(piRam20111700,0,0x3c);
      iRam201116fc = func_0x0c4c7a40(0x14);
      if (iRam201116fc == 0) {
        uVar4 = 0x2cba5d60;
      }
      else {
        func_0x0c4c9520(iRam201116fc,0,0x14);
        piVar1 = piRam20111700;
        *piRam20111700 = param_1;
        piVar1[1] = param_2;
        (*(code *)*puRam200eb688)(param_1,0);
        func_0x0c4c91b0(param_2,0x10);
        iVar2 = FUN_0c9a0594(param_2);
        if (iVar2 == 0) {
          uVar4 = 0x2cb91d64;
        }
        else {
          FUN_0c9a141c(iVar2,1);
          FUN_0c9a13dc(iVar2,1);
          func_0x0c4c8980(auStack_70,0,0x28);
          puStack_78 = &UNK_0c544431;
          puStack_74 = &UNK_0c543da9;
          func_0x0c4c8980(auStack_40,0,0x28);
          puStack_48 = &UNK_0c5439a9;
          puStack_44 = &UNK_0c543a89;
          iStack_24 = iRam201116fc;
          FUN_0c9a05b0(iVar2,&puStack_78);
          FUN_0c9a05b0(iVar2,&puStack_48);
          FUN_0c9a0878(iVar2);
          piRam20111700[2] = iVar2;
          iVar3 = FUN_0c9a0d28(iVar2);
          if (iVar3 != 0) {
            FUN_0c998768(iVar3,1);
            func_0x0c4c9188(iVar3,3,0xfffffffb,0xc9);
            FUN_0c9a0e08(iVar2);
            piRam20111700[3] = iVar3;
            uRam20111704 = func_0x0c4c7ed0(&UNK_0c544da1,500,0);
            if (piRam20111700[0xb] == 0) {
              iVar2 = func_0x0c4c7ed0(&UNK_0c543f69,200);
              if (iVar2 == 0) {
                uVar4 = 0x2cba63a8;
                goto LAB_0c484a7e;
              }
              piRam20111700[0xb] = iVar2;
            }
            else {
              FUN_0c130d20(3,0x2cba63b8,0x2cba4d94,0x2cd239e8);
              iVar2 = piRam20111700[0xb];
            }
            func_0x0c4c7ba8(iVar2);
            *(undefined1 *)((int)piRam20111700 + 0x39) = 1;
            FUN_0c4846c4();
            return;
          }
          uVar4 = 0x2cba639c;
        }
      }
    }
  }
LAB_0c484a7e:
  FUN_0c130d20(3,0x2cb88760,0x2cba4d94,0x2cd239e8,uVar4);
  return;
}


