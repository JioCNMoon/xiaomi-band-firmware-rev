//  @ 0xc3cd49c  (thumb)

void FUN_0c3cd49c(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  
  if ((param_1 != (int *)0x0) &&
     ((piVar3 = param_1, (char)param_1[9] == '\x02' || ((char)param_1[9] == '\x04')))) {
    do {
      piVar7 = param_1;
      if ((code *)piVar3[0xc] != (code *)0x0) {
        (*(code *)piVar3[0xc])(param_1,3,0);
        break;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
    do {
      if (piVar7[0x12] != 0) {
        param_1[0xb] = 0;
        uVar1 = uRam200d2ef0;
        func_0x0c1bea14();
        iVar2 = FUN_0c3c8ca8(uVar1);
        param_1[0xb] = iVar2;
        func_0x0c1baf58(iVar2,0x150,0x1e0);
        func_0x0c269430(param_1[0xb]);
        uVar4 = (uint)*(ushort *)(param_1 + 5);
        uVar5 = (uint)*(ushort *)((int)param_1 + 0x16);
        iVar2 = param_1[0xb];
        func_0x0c06b0e8(6,0x2c74fdcc,0x2c74ea2c,0x2c750e6a,iVar2,uVar5,uVar4);
        iVar6 = (int)(char)(cRam200d6b64 + -1);
        do {
          if (iVar6 << 0x18 < 0) {
            if ((cRam200d6b64 < '\x14') &&
               (piVar3 = (int *)func_0x0c071170(8), piVar3 != (int *)0x0)) {
              *piVar3 = (int)param_1;
              piVar3[1] = param_1[0xb];
              iVar6 = (int)cRam200d6b64;
              cRam200d6b64 = cRam200d6b64 + '\x01';
              *(int **)(iVar6 * 4 + 0x200d6b14) = piVar3;
            }
            goto LAB_0c3cd558;
          }
          piVar3 = *(int **)(iVar6 * 4 + 0x200d6b14);
          iVar6 = iVar6 + -1;
        } while (param_1 != (int *)*piVar3);
        piVar3[1] = param_1[0xb];
LAB_0c3cd558:
        if (param_1[0xb] != 0) {
          (*(code *)piVar7[0x12])(param_1,param_1[0xb],uRam200d6b10);
          break;
        }
        func_0x0c06b0e8(4,0x2c74fdee,0x2c74ea2c,0x2c750e8d,iVar2,uVar5,uVar4);
        func_0x0c064b8a(0x2c74fe12,0x514,0);
      }
      piVar7 = (int *)*piVar7;
    } while (piVar7 != (int *)0x0);
    *(undefined1 *)(param_1 + 9) = 5;
    if (param_1[0xb] == 0) {
      func_0x0c06b0e8(3,0x2c74fe38,0x2c74ea2c,0x2c750e8d);
    }
  }
  return;
}


