//  @ 0xc425afc  (thumb)

void FUN_0c425afc(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  bool bVar7;
  undefined1 auStack_48 [4];
  char cStack_44;
  int iStack_30;
  undefined4 uStack_2c;
  
  if (param_2[2] != 0) {
    *(undefined1 *)(param_1 + 0x20) = 1;
    piVar5 = (int *)*param_2;
    while (param_2 + 1 != piVar5) {
      func_0x0c4695f0(auStack_48,piVar5 + 8);
      if (cStack_44 == '\0') {
        if ((int)((uint)*(byte *)(piVar5 + 4) << 0x1f) < 0) {
          iVar3 = piVar5[6];
        }
        else {
          iVar3 = (int)piVar5 + 0x11;
        }
        uVar4 = 0x14b;
        uVar2 = 0x2c713401;
LAB_0c425b58:
        func_0x0c35e5e0(3,uVar2,0x2c7133f6,uVar4,iVar3);
      }
      else {
        if ((*(int *)(param_1 + 0x10) == 8) && (*(int *)(param_1 + 0x18) != 0)) {
          func_0x0c070790();
          *(undefined4 *)(param_1 + 0x18) = 0;
        }
        if (cStack_44 == '\x01') {
          *(undefined4 *)(param_1 + 0x10) = 2;
          *(int *)(param_1 + 0x18) = iStack_30;
        }
        else if (cStack_44 == '\x04') {
          *(undefined4 *)(param_1 + 0x10) = 4;
          *(int *)(param_1 + 0x18) = iStack_30;
          *(undefined4 *)(param_1 + 0x1c) = uStack_2c;
        }
        else if (cStack_44 == '\x03') {
          *(undefined4 *)(param_1 + 0x10) = 1;
          *(undefined1 *)(param_1 + 0x18) = (undefined1)iStack_30;
        }
        else if (cStack_44 == '\x05') {
          *(undefined4 *)(param_1 + 0x10) = 8;
          if (iStack_30 == 0) {
            if ((int)((uint)*(byte *)(piVar5 + 4) << 0x1f) < 0) {
              iVar3 = piVar5[6];
            }
            else {
              iVar3 = (int)piVar5 + 0x11;
            }
            uVar4 = 0x15f;
            uVar2 = 0x2c76b7bc;
            goto LAB_0c425b58;
          }
          func_0x0c361790(param_1);
        }
      }
      func_0x0c36de14(auStack_48);
      piVar1 = (int *)piVar5[1];
      piVar6 = piVar5;
      if ((int *)piVar5[1] == (int *)0x0) {
        do {
          piVar5 = (int *)piVar6[2];
          bVar7 = piVar6 != (int *)*piVar5;
          piVar6 = piVar5;
        } while (bVar7);
      }
      else {
        do {
          piVar5 = piVar1;
          piVar1 = (int *)*piVar5;
        } while ((int *)*piVar5 != (int *)0x0);
      }
    }
  }
  return;
}


