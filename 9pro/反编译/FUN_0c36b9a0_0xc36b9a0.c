//  @ 0xc36b9a0  (thumb)

undefined4 *
FUN_0c36b9a0(undefined4 param_1,int param_2,int param_3,int param_4,int *param_5,uint param_6)

{
  undefined1 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  undefined1 auStack_4c [12];
  undefined1 auStack_40 [12];
  undefined1 auStack_34 [16];
  
  if ((param_2 == 0) || (param_4 == 0)) {
    func_0x0c35e5e0(3,0x2c70a8b7,0x2c709d31,0x13a);
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar6 = (undefined4 *)func_0x0c4916d8(0x78);
    uVar8 = 0;
    func_0x0c45d5d4(puVar6,param_1);
    *puVar6 = 0x2c714a90;
    puVar6[2] = 0x2c714ad8;
    puVar6[0x18] = 0;
    puVar6[0x19] = 0;
    puVar6[0x1a] = 0;
    puVar6[0x1b] = 0;
    puVar6[0x1c] = 0;
    puVar6[0x1d] = 0;
    func_0x0c3701f0(param_2,puVar6);
    func_0x0c0781a8(auStack_40,0x2c714757,4);
    func_0x0c0781a8(auStack_4c,0x2c6549c4,5);
    if ((*(char *)(param_4 + 4) == '\a') &&
       (piVar7 = *(int **)(param_4 + 0x18), piVar7 != (int *)0x0)) {
      uVar9 = 0;
      for (; uVar8 < *(uint *)(param_4 + 0xc); uVar8 = uVar8 + 1) {
        if ((*piVar7 != 0) && (iVar3 = *(int *)(*piVar7 + 0x10), iVar3 != 0)) {
          iVar3 = func_0x0c434c78(iVar3,0x2c6da420);
          if ((iVar3 == 0) && (iVar3 = *piVar7, *(char *)(iVar3 + 4) == '\b')) {
            piVar2 = *(int **)(iVar3 + 0x18);
            uVar5 = *(uint *)(iVar3 + 0x1c);
            iVar3 = func_0x0c35c476(param_1);
            if (iVar3 != 0) {
              if (0xfffffff4 < uVar5) {
                *piVar2 = *piVar2 + 1;
              }
              puVar6[0x16] = piVar2;
              puVar6[0x17] = uVar5;
            }
          }
          else {
            iVar3 = func_0x0c434c78(*(undefined4 *)(*piVar7 + 0x10),0x2c77c20c);
            if ((iVar3 == 0) && (*(char *)(*piVar7 + 4) == '\x05')) {
              uVar4 = *(undefined4 *)(*piVar7 + 0x18);
              puVar1 = auStack_40;
            }
            else {
              iVar3 = func_0x0c434c78(*(undefined4 *)(*piVar7 + 0x10),0x2c6549c4);
              if ((iVar3 != 0) || (*(char *)(*piVar7 + 4) != '\x05')) {
                iVar3 = func_0x0c434c78(*(undefined4 *)(*piVar7 + 0x10),0x2c75d42c);
                if ((iVar3 == 0) && (*(char *)(*piVar7 + 4) == '\x03')) {
                  uVar9 = (uint)*(byte *)(*piVar7 + 0x18);
                }
                else if ((uVar9 == 0) &&
                        ((iVar3 = func_0x0c434c78(*(undefined4 *)(*piVar7 + 0x10),0x2c64c684),
                         iVar3 == 0 && (iVar3 = *piVar7, *(char *)(iVar3 + 4) == '\a')))) {
                  func_0x0c0781a8(auStack_34,0x2c6da420,3);
                  uVar9 = FUN_0c36b924(iVar3,auStack_34);
                  func_0x0c0761d8(auStack_34);
                }
                goto LAB_0c36bbde;
              }
              uVar4 = *(undefined4 *)(*piVar7 + 0x18);
              puVar1 = auStack_4c;
            }
            func_0x0c0783be(puVar1,uVar4);
          }
        }
LAB_0c36bbde:
        piVar7 = piVar7 + 1;
      }
      func_0x0c477d7a(puVar6 + 0x18,auStack_40);
      func_0x0c477d7a(puVar6 + 0x1b,auStack_4c);
      *(undefined1 *)(puVar6 + 0x11) = *(undefined1 *)(param_2 + 0x44);
      if ((param_3 != 0) && (iVar3 = *(int *)(param_3 + 0x18), iVar3 != 0)) {
        uVar4 = *(undefined4 *)(iVar3 + 0x24);
        puVar6[0x14] = *(undefined4 *)(iVar3 + 0x28);
        puVar6[0x15] = uVar4;
      }
      if (0xfffffff4 < param_6) {
        *param_5 = *param_5 + 1;
      }
      puVar6[0x12] = param_5;
      puVar6[0x13] = param_6;
      *(byte *)(puVar6 + 7) = *(byte *)(puVar6 + 7) | 1;
      if (uVar9 == 0) {
        uVar9 = func_0x0c364588(param_2);
      }
      uVar4 = func_0x0c434888(0x2c6da420);
      uVar4 = func_0x0c3643b4(0x2c6da420,uVar4);
      if (uVar9 == 0) {
        func_0x0c377fd0(puVar6,param_1,uVar4);
      }
      else {
        func_0x0c3752f4();
        func_0x0c0781a8(auStack_34,0x2c62996e,0);
        func_0x0c477d7a(puVar6 + 0x18,auStack_34);
        func_0x0c0761d8(auStack_34);
        func_0x0c0781a8(auStack_34,0x2c62996e,0);
        func_0x0c477d7a(puVar6 + 0x1b,auStack_34);
        func_0x0c0761d8(auStack_34);
        func_0x0c36fc84(puVar6);
        func_0x0c36ed08(puVar6);
        puVar6[0x14] = 0;
        puVar6[0x15] = 0;
      }
      *(byte *)(puVar6 + 7) = *(byte *)(puVar6 + 7) & 0xfe;
    }
    else {
      func_0x0c35e5e0(3,0x2c71475c,0x2c709d31,0x163);
      puVar6 = (undefined4 *)0x0;
    }
    func_0x0c0761d8(auStack_4c);
    func_0x0c0761d8(auStack_40);
  }
  return puVar6;
}


