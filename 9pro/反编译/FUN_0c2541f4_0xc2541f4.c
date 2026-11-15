//  @ 0xc2541f4  (thumb)

void FUN_0c2541f4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 auStack_160 [2];
  undefined2 uStack_158;
  undefined1 uStack_150;
  char cStack_14f;
  char cStack_14e;
  undefined1 uStack_14d;
  char cStack_14c;
  undefined1 uStack_14b;
  undefined1 uStack_14a;
  undefined1 uStack_149;
  undefined1 uStack_148;
  undefined1 uStack_147;
  char cStack_140;
  
  func_0x0c06b0e8(6,0x2c6aece7,0x2c6a8da8,0x2c6af95a);
  if (*(int *)(param_1 + 0x1c) == 0) {
    uVar1 = 3;
    uVar4 = 0x2c6aed06;
    uVar3 = 0x2c685832;
  }
  else {
    pcVar5 = *(char **)(param_1 + 0x18);
    if (*pcVar5 == '\x02') {
      func_0x0c06b0e8(6,0x2c6aed19,0x2c6a8da8,0x2c6af95a,*(undefined4 *)(pcVar5 + 0x10),
                      *(undefined2 *)(pcVar5 + 8));
      func_0x0c4349c0(auStack_160,0,0x150);
      func_0x0c4349c0(auStack_160,0,0x150);
      auStack_160[0] = 0x40e02;
      uStack_158 = 0x23;
      if (*(int *)(pcVar5 + 0x10) == 1) {
        uStack_150 = 1;
        cStack_14f = FUN_0c25418c(0x2c6ac6c0);
        cStack_14f = '\x02' - cStack_14f;
        cStack_14e = FUN_0c25418c(0x2c6ac6e2);
        cStack_14e = '\x02' - cStack_14e;
        uStack_14d = 1;
        cStack_14c = FUN_0c25418c(0x2c6a3e10);
        cStack_14c = '\x02' - cStack_14c;
        uStack_14b = 1;
        iVar2 = func_0x0c41d874(0x2c6ac702,1);
        uStack_14a = 2;
        if (iVar2 != 0) {
          uStack_14a = 1;
        }
      }
      else if (*(int *)(pcVar5 + 0x10) == 2) {
        uStack_149 = 1;
        uStack_148 = FUN_0c25418c(0x2c6aed3b);
      }
      uStack_147 = 1;
      iVar2 = func_0x0c41d95c(0x2c6acfaf,0);
      cStack_140 = (iVar2 == 1) * '\x02';
      uVar1 = func_0x0c44f53e(auStack_160);
      func_0x0c06b0e8(6,0x2c6aed4f,0x2c6a8da8,0x2c6af95a,uVar1,uStack_148);
      return;
    }
    uVar1 = 6;
    uVar4 = 0x2c6a8da8;
    uVar3 = 0x2c68585a;
  }
  func_0x0c06b0e8(uVar1,uVar3,uVar4,0x2c6af95a);
  return;
}


