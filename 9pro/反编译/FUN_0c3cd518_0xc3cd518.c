//  @ 0xc3cd518  (thumb)

void FUN_0c3cd518(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int unaff_r4;
  int *unaff_r5;
  char *unaff_r6;
  int unaff_r7;
  int in_r12;
  
  do {
    iVar4 = (int)(char)param_4;
    do {
      if (iVar4 << 0x18 < 0) {
        if ((param_3 < 0x14) && (piVar3 = (int *)func_0x0c071170(8), piVar3 != (int *)0x0)) {
          *piVar3 = unaff_r4;
          piVar3[1] = *(int *)(unaff_r4 + 0x2c);
          cVar1 = *unaff_r6;
          *unaff_r6 = cVar1 + '\x01';
          *(int **)(cVar1 * 4 + 0x200d6b14) = piVar3;
        }
        goto LAB_0c3cd558;
      }
      piVar3 = *(int **)(in_r12 + iVar4 * 4);
      iVar4 = iVar4 + -1;
    } while (unaff_r4 != *piVar3);
    piVar3[1] = *(int *)(unaff_r4 + 0x2c);
LAB_0c3cd558:
    if (*(int *)(unaff_r4 + 0x2c) != 0) {
      (*(code *)unaff_r5[0x12])();
LAB_0c3cd568:
      *(undefined1 *)(unaff_r4 + 0x24) = 5;
      if (*(int *)(unaff_r4 + 0x2c) == 0) {
        func_0x0c06b0e8(3,0x2c74fe38,0x2c74ea2c,0x2c750e8d);
      }
      return;
    }
    func_0x0c06b0e8(4,0x2c74fdee,0x2c74ea2c,0x2c750e8d);
    func_0x0c064b8a(0x2c74fe12,0x514,0);
    do {
      unaff_r5 = (int *)*unaff_r5;
      if (unaff_r5 == (int *)0x0) goto LAB_0c3cd568;
    } while (unaff_r5[0x12] == 0);
    *(undefined4 *)(unaff_r4 + 0x2c) = 0;
    unaff_r6 = (char *)0x200d6b64;
    *(undefined4 *)(unaff_r7 + 4) = uRam200d2ef0;
    func_0x0c1bea14();
    uVar2 = FUN_0c3c8ca8(*(undefined4 *)(unaff_r7 + 4));
    *(undefined4 *)(unaff_r4 + 0x2c) = uVar2;
    func_0x0c1baf58(uVar2,0x150,0x1e0);
    func_0x0c269430(*(undefined4 *)(unaff_r4 + 0x2c));
    func_0x0c06b0e8(6,0x2c74fdcc,0x2c74ea2c,0x2c750e6a);
    param_3 = (int)cRam200d6b64;
    in_r12 = 0x200d6b14;
    param_4 = param_3 + -1;
  } while( true );
}


