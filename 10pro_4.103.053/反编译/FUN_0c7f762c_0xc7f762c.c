// FUN_0c7f762c @ 0xc7f762c  (thumb)

undefined4 FUN_0c7f762c(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0ca4ef40(3,0,0x2cca7b9c,0x2cc85440,0x2cde9bec);
  }
  else {
    if (cRam20113d58 == '\0') {
      cRam20113d58 = '\x01';
      piRam20113d60 = (int *)0x20113d60;
      puRam20113d64 = (undefined4 *)0x20113d60;
    }
    else {
      piVar3 = piRam20113d60;
      if (piRam20113d60 != (int *)0x20113d60) {
        do {
          iVar1 = func_0x0c597140(piVar3 + 2,param_1);
          if (iVar1 == 0) {
            if (piVar3 != (int *)0x0) {
              FUN_0ca4ef40(4,0,0x2cca7bcc,0x2cc85440,0x2cde9bec,param_1);
              piVar3[0xe] = param_2;
              piVar3[0xf] = param_3;
              return 0;
            }
            break;
          }
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)0x20113d60);
      }
    }
    puVar2 = (undefined4 *)ps_record_2(0x40,1);
    if (puVar2 != (undefined4 *)0x0) {
      FUN_0ca4ee20(puVar2 + 2,param_1,0x2f);
      puVar2[0xe] = param_2;
      puVar2[0xf] = param_3;
      *puVar2 = 0x20113d60;
      puVar2[1] = puRam20113d64;
      *(undefined1 *)((int)puVar2 + 0x37) = 0;
      *puRam20113d64 = puVar2;
      puRam20113d64 = puVar2;
      return 0;
    }
    FUN_0ca4ef40(3,0,0x2cca7c14,0x2cc85440,0x2cde9bec);
  }
  return 0xffffffff;
}


