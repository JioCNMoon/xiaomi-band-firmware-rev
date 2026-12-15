// FUN_0c74e184 @ 0xc74e184  (thumb)

void FUN_0c74e184(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  
  if ((param_2 != 0) && (param_1 != 0)) {
    if (piRam2010d248 == (int *)0x0) {
      piRam2010d248 = (int *)func_0x0c596910(0x204);
    }
    piVar5 = piRam2010d248;
    piRam2010d248[4] = param_1;
    piVar5[0x7b] = -1;
    piVar5[0x7c] = -1;
    piVar5[0x7d] = -1;
    piVar5[0x7e] = -1;
    piVar5[0x7f] = 0;
    iVar2 = FUN_0c736724(piVar5,&UNK_0c74e3a5);
    piVar4 = piRam2010d248;
    piVar5[6] = iVar2;
    iVar2 = piVar4[6];
    iVar2 = (**(code **)(iVar2 + 0x4c))(iVar2,0,param_2,0);
    piVar5 = piRam2010d248;
    piVar4[7] = iVar2;
    iVar2 = piVar5[6];
    iVar2 = (**(code **)(iVar2 + 0x50))(iVar2,0,param_2,0);
    piVar4 = piRam2010d248;
    piVar5[8] = iVar2;
    iVar2 = piVar4[6];
    iVar2 = (**(code **)(iVar2 + 0x5c))(iVar2,0,param_2,0);
    piVar5 = piRam2010d248;
    piVar4[9] = iVar2;
    iVar2 = piVar5[6];
    iVar2 = (**(code **)(iVar2 + 0x58))(iVar2,0,param_2,0);
    piVar4 = piRam2010d248;
    piVar5[10] = iVar2;
    iVar2 = piVar4[6];
    iVar2 = (**(code **)(iVar2 + 0x54))(iVar2,0,param_2,0);
    piVar5 = piRam2010d248;
    piVar4[0xb] = iVar2;
    iVar2 = piVar5[6];
    iVar2 = (**(code **)(iVar2 + 0x68))(iVar2,0,param_2,0);
    piVar4 = piRam2010d248;
    piVar5[0xc] = iVar2;
    iVar2 = piVar4[6];
    iVar2 = (**(code **)(iVar2 + 0x74))(iVar2,0,param_2,0);
    piVar5 = piRam2010d248;
    piVar4[0xd] = iVar2;
    iVar2 = piVar5[6];
    iVar2 = (**(code **)(iVar2 + 100))(iVar2,0,param_2,0);
    piVar4 = piRam2010d248;
    piVar5[0xe] = iVar2;
    iVar2 = piVar4[6];
    iVar2 = (**(code **)(iVar2 + 0x6c))(iVar2,0,param_2,0);
    piVar5 = piRam2010d248;
    piVar4[0xf] = iVar2;
    iVar2 = piVar5[6];
    iVar2 = (**(code **)(iVar2 + 0x70))(iVar2,0,param_2,0);
    piVar4 = piRam2010d248;
    piVar5[0x10] = iVar2;
    iVar2 = piVar4[6];
    iVar2 = (**(code **)(iVar2 + 0x98))(iVar2,0,param_2,0);
    piVar5 = piRam2010d248;
    piVar4[0x11] = iVar2;
    *piVar5 = param_2;
    if ((piVar5[6] == 0) ||
       ((**(code **)(piVar5[6] + 0x48))(), piVar5 = piRam2010d248, piRam2010d248 != (int *)0x0)) {
      if ((undefined4 *)piVar5[10] == (undefined4 *)0x0) {
        uVar1 = 0;
        piVar4 = piVar5;
      }
      else {
        iVar2 = func_0x0c596428(*(undefined4 *)piVar5[10]);
        if (iVar2 != 0) {
          iVar2 = 1;
        }
        uVar1 = (undefined1)iVar2;
        piVar4 = piRam2010d248;
      }
    }
    else {
      uVar1 = 0;
      piVar4 = piRam2010d248;
    }
    *(undefined1 *)((int)piVar5 + 0x49) = uVar1;
    uVar3 = (uint)*(byte *)((int)piVar4 + 0x49);
    FUN_0ca4ef40(6,0,0x2cc879fc,0x2cc87ddc,0x2cdda27c,uVar3);
    FUN_0c74d088();
    piVar5 = piRam2010d248;
    if (*(char *)((int)piRam2010d248 + 0x49) == '\0') {
      uVar6 = 0x78;
    }
    else {
      uVar6 = 0x50;
    }
    iVar2 = func_0x0c596660(uVar6);
    piVar4 = piRam2010d248;
    piVar5[5] = iVar2;
    if (piVar4[5] == 0) {
      FUN_0ca4ef40(3,0,0x2cc87a18,0x2cc87ddc,0x2cdda218,uVar3);
    }
    else {
      func_0x0c595e00(piVar4[5],0,uVar6);
    }
    FUN_0c74e0d0(param_2);
    *(undefined1 *)((int)piRam2010d248 + 0x4a) = 1;
    return;
  }
  return;
}


