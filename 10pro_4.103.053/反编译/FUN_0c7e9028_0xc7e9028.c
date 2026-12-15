// FUN_0c7e9028 @ 0xc7e9028  (thumb)

void FUN_0c7e9028(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iStack_28;
  int iStack_24;
  
  if ((param_2 != (int *)0x0) && (param_2[1] != 0)) {
    iVar1 = FUN_0c79f528();
    iStack_28 = 0;
    iVar2 = *param_2;
    (**(code **)(*piRam2011230c + 0xd8))(*piRam2011230c,iVar2,&iStack_28);
    if (iStack_28 == 0) {
      FUN_0ca4ef40(6,0,0x2cca4e90,0x2cc966e4,0x2cde7b5c,iVar2);
    }
    else {
      iStack_24 = 0;
      (**(code **)(*piRam2011230c + 0xec))(*piRam2011230c,iStack_28,iVar2,1,&iStack_24);
      param_1[1] = iStack_24;
      (**(code **)(*piRam2011230c + 0xec))(*piRam2011230c,iStack_28,iVar2,2,&iStack_24);
      *param_1 = iStack_24;
      (**(code **)(*piRam2011230c + 0xec))(*piRam2011230c,iStack_28,iVar2,4,&iStack_24);
      param_1[3] = iStack_24;
      if (iVar2 == 0x20) {
        (**(code **)(*piRam2011230c + 0xec))(*piRam2011230c,iStack_28,0x20,0xe,&iStack_24);
        if (iStack_24 != 0) {
          param_1[3] = iStack_24;
        }
        (**(code **)(*piRam2011230c + 0xec))(*piRam2011230c,iStack_28,0x20,3,&iStack_24);
        param_1[2] = iStack_24;
        if (iStack_24 < 1) {
          FUN_0ca4ef40(6,0,0x2cca4ebc,0x2cc966e4,0x2cde7b5c,iStack_24);
        }
      }
      else {
        (**(code **)(*piRam2011230c + 0xec))(*piRam2011230c,iStack_28,iVar2,3,&iStack_24);
        param_1[2] = iStack_24;
        if (iStack_24 < 1) {
          FUN_0ca4ef40(6,0,0x2cca4ebc,0x2cc966e4,0x2cde7b5c,iStack_24);
        }
        if (iVar2 == 0) {
          if (iVar1 == 10) {
            *param_1 = 20000;
            param_1[1] = 100;
            param_1[2] = 0x32;
            return;
          }
          *param_1 = 50000;
          param_1[1] = 400;
          param_1[2] = 100;
        }
      }
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cca4e64,0x2cc966e4,0x2cde7b5c);
  return;
}


