//  @ 0xc33c930  (thumb)

void FUN_0c33c930(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  
  if (param_1 != 0) {
    iVar1 = func_0x0c3413d0(4);
    if (iVar1 == 0) {
      return;
    }
    func_0x0c06b0e8(4,0x2c6f9912,0x2c6fcad5,param_1);
    return;
  }
  if (param_3 == (int *)0x0) {
    iVar1 = func_0x0c3413d0(3);
    if (iVar1 == 0) {
      return;
    }
    func_0x0c06b0e8(3,0x2c6f9935);
    return;
  }
  uVar6 = (uint)*(ushort *)((int)param_3 + 10);
  iVar1 = param_3[1];
  if (iVar1 == *param_3 + uVar6) {
    if (uVar6 == 0) {
      iVar1 = func_0x0c3413d0(4);
      if (iVar1 == 0) {
        return;
      }
      uVar3 = 4;
      uVar5 = 0x2c6f9990;
      iVar1 = 0;
      goto LAB_0c33c9aa;
    }
    uVar6 = uVar6 & 0xff;
    if ((*(ushort *)((int)param_3 + 10) & 0xff) == 0) {
      iVar1 = 0x106;
    }
    else {
      puVar4 = (undefined4 *)func_0x0c071170(8);
      *puVar4 = 0;
      puVar4[1] = 0;
      piVar7 = param_3 + 4;
      do {
        uVar5 = func_0x0c30e73e(0x4e);
        func_0x0c4349f0(uVar5,piVar7,0x4e);
        uVar6 = uVar6 - 1 & 0xff;
        piVar7 = piVar7 + 0x14;
        func_0x0c30e788(puVar4,uVar5);
      } while (uVar6 != 0);
      iVar1 = FUN_0c323e7c(1,&UNK_0c3a8801,puVar4);
      if (iVar1 == 0) {
        piVar7 = param_3;
        for (iVar1 = 0; iVar1 < (int)(uint)*(ushort *)((int)param_3 + 10); iVar1 = iVar1 + 1) {
          iVar2 = func_0x0c41d874(0x2c6f92fa,0);
          if ((iVar2 != 0) && (iVar2 = func_0x0c3413d0(7), iVar2 != 0)) {
            func_0x0c06b0e8(7,0x2c6f9a05,(char)piVar7[7],*(undefined1 *)((int)piVar7 + 0x1d),
                            *(undefined1 *)((int)piVar7 + 0x1e),*(undefined1 *)((int)piVar7 + 0x1f),
                            (char)piVar7[8],*(undefined1 *)((int)piVar7 + 0x21),
                            *(undefined1 *)((int)piVar7 + 0x22),*(undefined1 *)((int)piVar7 + 0x23),
                            (char)piVar7[9],*(undefined1 *)((int)piVar7 + 0x25),
                            *(undefined1 *)((int)piVar7 + 0x26),*(undefined1 *)((int)piVar7 + 0x27),
                            (char)piVar7[10],*(undefined1 *)((int)piVar7 + 0x29),
                            *(undefined1 *)((int)piVar7 + 0x2a),*(undefined1 *)((int)piVar7 + 0x2b))
            ;
          }
          piVar7 = piVar7 + 0x14;
        }
        return;
      }
    }
    iVar2 = func_0x0c3413d0(3);
    if (iVar2 == 0) {
      return;
    }
    uVar5 = 0x2c6f99b9;
  }
  else {
    iVar2 = func_0x0c3413d0(3);
    if (iVar2 == 0) {
      return;
    }
    uVar5 = 0x2c6f9964;
  }
  uVar3 = 3;
LAB_0c33c9aa:
  func_0x0c06b0e8(uVar3,uVar5,iVar1);
  return;
}


