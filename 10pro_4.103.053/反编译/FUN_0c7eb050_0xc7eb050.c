// FUN_0c7eb050 @ 0xc7eb050  (thumb)

void FUN_0c7eb050(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  uint uStack_24;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9d188,0x2cc966e4,0x2cde7b90);
  }
  else {
    piVar2 = piRam2011230c;
    if (piRam2011230c == (int *)0x0) {
      piVar2 = (int *)func_0x0c596910(0x20);
      piRam2011230c = piVar2;
      if (piVar2 == (int *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc46fa4,0x2cc966e4,0x2cde7b90);
        return;
      }
      iVar3 = func_0x0c596910(0xc);
      piVar2[1] = iVar3;
      piVar1 = piRam2011230c;
      iVar3 = FUN_0c7a5a3c(*piRam2011230c,0);
      piVar2 = piRam2011230c;
      *piVar1 = iVar3;
      iVar3 = *piVar2;
      if (iVar3 != 0) {
        (**(code **)(iVar3 + 0x14))(iVar3,0xc7e958d,param_2,0);
        piVar2 = piRam2011230c;
      }
    }
    if (piVar2[1] == 0) {
      FUN_0ca4ef40(3,0,0x2cca50e4,0x2cc966e4,0x2cde7b90);
    }
    else {
      uStack_34 = 0;
      (**(code **)(*piVar2 + 0xb8))(*piVar2,piVar2 + 7,&uStack_34);
      piVar2 = piRam2011230c;
      uStack_30 = 0;
      *(undefined4 *)(piRam2011230c[1] + 8) = uStack_34;
      uStack_28 = 0;
      uStack_2c = *(undefined4 *)(piVar2[1] + 8);
      uStack_24 = (uint)*(byte *)(piVar2 + 7);
      (**(code **)(*piVar2 + 0xa8))(*piVar2,&uStack_2c,&uStack_30);
      piVar2 = piRam2011230c;
      *(undefined4 *)(piRam2011230c[1] + 4) = uStack_30;
      puVar4 = (undefined4 *)piVar2[1];
      if (puVar4[1] == 0) {
        FUN_0ca4ef40(3,0,0x2cca5100,0x2cc966e4,0x2cde7b90,puVar4[2]);
        return;
      }
      *puVar4 = param_3;
      piVar2[2] = param_1;
      piVar2[3] = param_2;
      FUN_0c7ea6b0(param_2);
      *(undefined1 *)((int)piRam2011230c + 0x1e) = 1;
    }
  }
  return;
}


