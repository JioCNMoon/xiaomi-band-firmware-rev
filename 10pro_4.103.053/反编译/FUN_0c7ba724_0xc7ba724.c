// FUN_0c7ba724 @ 0xc7ba724  (thumb)

undefined4 FUN_0c7ba724(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  
  FUN_0ca4ef40(6,0,0x2cc9c258,0x2cc93848,0x2cde536c);
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc68d44,0x2cc93848,0x2cde536c);
    uVar2 = 0xffffffff;
  }
  else {
    if (0x1f < *(int *)(param_2 + 2) - 1U) {
      FUN_0ca4ef40(3,0,0x2cc9c284,0x2cc93848,0x2cde536c,*(int *)(param_2 + 2));
      return 0xfffffffe;
    }
    piVar1 = (int *)FUN_0c7b0cb0();
    if (piVar1 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc9b1ac,0x2cc93848,0x2cde536c);
    }
    else {
      iVar3 = *piVar1;
      if (iVar3 != 0) {
        if ((*(char *)(iVar3 + 0x41) != '\0') &&
           (((uVar5 = *(int *)(param_2 + 2) - 1U & 0xff, 9 < uVar5 ||
             (-1 < (int)((0x241U >> uVar5) << 0x1f))) && (*(char *)(param_2 + 1) != '\0')))) {
          return 0;
        }
        *(undefined1 *)(iVar3 + 0x3d) = 0;
        if ((param_1 == 0) || (param_2 == 0)) {
          FUN_0ca4ef40(3,0,0x2cc68d44,0x2cc93848,0x2cde4f40);
        }
        else {
          uVar5 = *(int *)(param_2 + 2) - 1;
          if (uVar5 < 0x21) {
            pcVar4 = *(code **)(uVar5 * 4 + 0x2cde4fd4);
            if (pcVar4 != (code *)0x0) {
              (*pcVar4)();
              return 0;
            }
          }
          else {
            FUN_0ca4ef40(3,0,0x2cc9bb60,0x2cc93848,0x2cde4f40);
          }
        }
        return 0xffffffff;
      }
      FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848,0x2cde536c);
    }
    uVar2 = 0xfffffffd;
  }
  return uVar2;
}


