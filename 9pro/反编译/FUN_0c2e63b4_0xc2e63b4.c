//  @ 0xc2e63b4  (thumb)

void FUN_0c2e63b4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined *puStack_60;
  undefined *puStack_5c;
  undefined1 auStack_58 [12];
  int iStack_4c;
  undefined *puStack_40;
  undefined *puStack_3c;
  undefined1 auStack_38 [28];
  
  if (param_1 == 0) {
    uVar4 = 0x2c6d85bb;
  }
  else if (param_2 == 0) {
    uVar4 = 0x2c77eb99;
  }
  else {
    func_0x0c06b0e8(6,0x2c6e7de9,0x2c6e6c59,0x2c6e8555);
    piRam200d0b80 = (int *)func_0x0c071170(0x3c);
    if (piRam200d0b80 == (int *)0x0) {
      uVar4 = 0x2c6e6eae;
    }
    else {
      func_0x0c066740(piRam200d0b80,0x3c);
      iRam200d0bb8 = func_0x0c071170(0x14);
      if (iRam200d0bb8 == 0) {
        uVar4 = 0x2c6d3cc5;
      }
      else {
        func_0x0c066740(iRam200d0bb8,0x14);
        piVar3 = piRam200d0b80;
        *piRam200d0b80 = param_1;
        piVar3[1] = param_2;
        (*(code *)*puRam200a1d40)(param_1,0);
        func_0x0c1bbaba(param_2,0x10);
        iVar1 = func_0x0c3be8b4(param_2);
        if (iVar1 == 0) {
          uVar4 = 0x2c69546b;
        }
        else {
          *(undefined1 *)(iVar1 + 0x5b) = 0;
          func_0x0c3bea8c(iVar1,1);
          func_0x0c4349c0(auStack_38,0,0x18);
          puStack_40 = &UNK_0c363e3d;
          puStack_3c = &UNK_0c363d29;
          func_0x0c4349c0(auStack_58,0,0x18);
          puStack_60 = &UNK_0c363c25;
          puStack_5c = &UNK_0c363685;
          iStack_4c = iRam200d0bb8;
          func_0x0c3be8d0(iVar1,&puStack_40);
          func_0x0c3be8d0(iVar1,&puStack_60);
          func_0x0c3bf400(iVar1);
          piRam200d0b80[2] = iVar1;
          iVar2 = func_0x0c3be964(iVar1);
          if (iVar2 != 0) {
            func_0x0c3c857e(iVar2,1);
            func_0x0c1bafe2(iVar2,3,0xfffffffb,0xc9);
            func_0x0c3be9f4(iVar1);
            piRam200d0b80[3] = iVar2;
            if (cRam200d0734 == '\x01') {
              func_0x0c06b0e8(6,0x2c6e7e03,0x2c6e6c59,0x2c6e8757);
            }
            else {
              cRam200d0734 = '\x01';
              func_0x0c06b0e8(6,0x2c6e7e1d,0x2c6e6c59,0x2c6e8757);
              iVar1 = func_0x0c3dbca6(0x2c673054,&UNK_0c3671c9,0);
              if (iVar1 == 0) {
                func_0x0c06b0e8(3,0x2c68a983,0x2c6e6c59,0x2c6e8757,0x2c673054);
              }
              else {
                piVar3 = (int *)func_0x0c1d7e94(0x200ac550);
                if (piVar3 == (int *)0x0) {
                  func_0x0c06b0e8(3,0x2c68ae01,0x2c6e6c59,0x2c6e8757);
                  func_0x0c3e6f20(iVar1);
                }
                else {
                  *piVar3 = iVar1;
                }
              }
            }
            if (piRam200d0b80[0xb] == 0) {
              iVar1 = func_0x0c1da288(&UNK_0c365451,200);
              if (iVar1 == 0) {
                uVar4 = 0x2c6e7e37;
                goto LAB_0c2e63c4;
              }
              piRam200d0b80[0xb] = iVar1;
            }
            else {
              func_0x0c06b0e8(3,0x2c6e7e45,0x2c6e6c59,0x2c6e8555);
            }
            piVar3 = piRam200d0b80;
            *(byte *)(piRam200d0b80[0xb] + 0x14) = *(byte *)(piRam200d0b80[0xb] + 0x14) | 1;
            *(undefined1 *)((int)piVar3 + 0x39) = 1;
            FUN_0c2e5664();
            return;
          }
          uVar4 = 0x2c6e7d68;
        }
      }
    }
  }
LAB_0c2e63c4:
  func_0x0c06b0e8(3,0x2c63b1de,0x2c6e6c59,0x2c6e8555,uVar4);
  return;
}


