// FUN_0c1183bc @ 0xc1183bc  (thumb)

void FUN_0c1183bc(int param_1,uint *param_2,undefined1 *param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *param_2;
  if (0xfc < (int)uVar2) {
    uVar2 = 0xfd;
  }
  if ((int)(uVar2 & 0xff) < (int)(param_1 + *param_4)) {
    iVar1 = FUN_0c118350(1,*param_3,*param_4 & 0xff,param_3 + 1,param_4);
    if (iVar1 == 0) {
      cRam200bc1ed = cRam200bc1ed + '\x01';
    }
    if ((int)*param_4 < (int)*param_2) {
      uVar2 = *param_2 - *param_4;
    }
    else {
      uVar2 = 0;
    }
    *param_2 = uVar2;
    *param_4 = 0;
    *param_3 = 0;
  }
  return;
}


