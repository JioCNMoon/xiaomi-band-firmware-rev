//  @ 0xc2eb79c  (thumb)

void FUN_0c2eb79c(int param_1,int param_2,char *param_3)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  
  if (param_1 == 0) {
    uVar7 = 0x2c6d85bb;
    goto LAB_0c2eb7ae;
  }
  if (param_2 == 0) {
    uVar7 = 0x2c77eb99;
    goto LAB_0c2eb7ae;
  }
  if (param_3 == (char *)0x0) {
    uVar7 = 0x2c67de8d;
    goto LAB_0c2eb7ae;
  }
  func_0x0c06b0e8(6,0x2c6eac7d,0x2c6e6c59,0x2c6eba7d);
  piRam200d1760 = (int *)func_0x0c071170(0x18);
  if (piRam200d1760 == (int *)0x0) {
    uVar7 = 0x2c6eac97;
    goto LAB_0c2eb7ae;
  }
  func_0x0c066740(piRam200d1760,0x18);
  cRam200d167c = *param_3;
  piVar3 = (int *)FUN_0c2e3784();
  piVar2 = piRam200d1760;
  if (piVar3 == (int *)0x0) {
    uVar7 = 0x2c6e6cc8;
    goto LAB_0c2eb7ae;
  }
  *piRam200d1760 = param_1;
  piVar2[1] = param_2;
  func_0x0c1bbaba(param_2,0x10);
  if (cRam200d167c == '\x01') {
    uVar4 = func_0x0c0645e0(0x2c6eac9c);
    bVar1 = *(byte *)*piVar3;
LAB_0c2eb82c:
    uVar8 = bVar1 / 5 - 1 & 0xff;
  }
  else {
    if (cRam200d167c == '\x02') {
      uVar4 = func_0x0c0645e0(0x2c6eacb3);
      bVar1 = *(byte *)(*piVar3 + 1);
      goto LAB_0c2eb82c;
    }
    uVar4 = 0;
    uVar8 = uVar4;
  }
  iVar5 = func_0x0c1f5500(param_2,uVar4,1,0,0);
  if (iVar5 == 0) {
    uVar7 = 0x2c692e44;
  }
  else {
    func_0x0c1bafe2(iVar5,1,0,0);
    piRam200d1760[2] = iVar5;
    iVar5 = func_0x0c3b49d4(param_2);
    if (iVar5 == 0) {
      uVar7 = 0x2c6eacc9;
    }
    else {
      func_0x0c1b913a(iVar5,0x7d);
      uVar7 = func_0x0c2f3b20(0x200cba94);
      func_0x0c1c305a(iVar5,uVar7,0);
      *(undefined2 *)(iVar5 + 0x2d8) = 3;
      func_0x0c3b4a54(iVar5,5,0x3c);
      func_0x0c3b49f0(iVar5,uVar8);
      func_0x0c1bafe2(iVar5,2,0,0x7b);
      func_0x0c1c1158(iVar5,&UNK_0c3666e1,8,0);
      piRam200d1760[3] = iVar5;
      iVar6 = func_0x0c1deba0(param_2);
      if (iVar6 == 0) {
        uVar7 = 0x2c6eacd4;
      }
      else {
        func_0x0c1e17d8(iVar6,0x2c697992);
        func_0x0c1bc8b8(iVar6,iVar5,2,0,0);
        iVar6 = func_0x0c1deba0(param_2);
        if (iVar6 == 0) {
          uVar7 = 0x2c6eacdf;
        }
        else {
          func_0x0c1e17d8(iVar6,0x2c6979b8);
          func_0x0c1bc8b8(iVar6,iVar5,5,0,0);
          iVar5 = func_0x0c1debbc(param_2);
          if (iVar5 == 0) {
            uVar7 = 0x2c6eacea;
          }
          else {
            func_0x0c2eee14(iVar5,0x200ca520,0xff,0);
            uVar7 = func_0x0c0645e0(0x2c6eacf4);
            func_0x0c1e3e08(iVar5,uVar7);
            func_0x0c1c303a(iVar5,0xffffffff,0);
            func_0x0c1bafe2(iVar5,2,0,0x44);
            piRam200d1760[4] = iVar5;
            iVar5 = FUN_0c2e37bc(param_2,0x2c689de2);
            if (iVar5 != 0) {
              func_0x0c1bafe2(iVar5,5,0,0xfffffffc);
              func_0x0c1c1158(iVar5,&UNK_0c368a49,7,0);
              piRam200d1760[5] = iVar5;
              return;
            }
            uVar7 = 0x2c6eac71;
          }
        }
      }
    }
  }
LAB_0c2eb7ae:
  func_0x0c06b0e8(3,0x2c63b1de,0x2c6e6c59,0x2c6eba7d,uVar7);
  return;
}


