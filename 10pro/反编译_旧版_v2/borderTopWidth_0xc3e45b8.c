// borderTopWidth @ 0xc3e45b8  (FUN_0c3a2658)

void borderTopWidth(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  
  func_0x0c130d20(6,0x2cb8006c,0x2cb7ffb0,param_4,param_4);
  func_0x0c6b57fc(*(undefined4 *)(param_1 + 0x70),&UNK_0c4a44d1);
  func_0x0c6b5864(*(undefined4 *)(param_1 + 0x70),&UNK_0c4a5f9d);
  func_0x0c6b5a54(*(undefined4 *)(param_1 + 0x70));
  func_0x0c360e74(param_1,0x2cd4643c,0);
  func_0x0c360e74(param_1,0x2ccdb8c8,0);
  func_0x0c360e74(param_1,0x2cd1133c,0);
  iVar4 = *(int *)(param_1 + 100);
  uVar1 = *(uint *)(param_1 + 0x68);
  uVar2 = *(uint *)(param_1 + 0x6c);
  if (uVar1 == 0xffffffff) {
    while (uVar2 != 0) {
      uVar2 = uVar2 + 1;
      *(uint *)(param_1 + 0x6c) = uVar2;
    }
LAB_0c3e463c:
    iVar4 = *(int *)(param_1 + 0x50);
    uVar1 = *(uint *)(param_1 + 0x54);
    uVar2 = *(uint *)(param_1 + 0x58);
    if (uVar1 != 0xffffffff) goto LAB_0c3e4646;
joined_r0x0c3e468a:
    while (uVar2 != 0) {
      uVar2 = uVar2 + 1;
      *(uint *)(param_1 + 0x58) = uVar2;
    }
LAB_0c3e4694:
    iVar4 = *(int *)(param_1 + 0x28);
    uVar1 = *(uint *)(param_1 + 0x2c);
    uVar2 = *(uint *)(param_1 + 0x30);
    if (uVar1 != 0xffffffff) goto LAB_0c3e469e;
joined_r0x0c3e46e2:
    while (uVar2 != 0) {
      uVar2 = uVar2 + 1;
      *(uint *)(param_1 + 0x30) = uVar2;
    }
  }
  else {
    uVar5 = (uVar1 + 1) - iVar4;
    if (iVar4 != 0) {
      while ((uVar3 = uVar5, iVar4 + uVar2 <= uVar1 || (uVar3 = uVar2, uVar1 - uVar2 != -1))) {
        uVar2 = uVar3 + 1;
        *(uint *)(param_1 + 0x6c) = uVar2;
      }
      goto LAB_0c3e463c;
    }
    while (uVar1 < uVar2) {
      bVar6 = uVar1 + 1 == uVar2;
      uVar2 = uVar2 + 1;
      if (bVar6) goto LAB_0c3e463c;
      *(uint *)(param_1 + 0x6c) = uVar2;
    }
    iVar4 = *(int *)(param_1 + 0x50);
    uVar1 = *(uint *)(param_1 + 0x54);
    *(uint *)(param_1 + 0x6c) = uVar5;
    uVar2 = *(uint *)(param_1 + 0x58);
    if (uVar1 == 0xffffffff) goto joined_r0x0c3e468a;
LAB_0c3e4646:
    uVar5 = (uVar1 + 1) - iVar4;
    if (iVar4 != 0) {
      while ((uVar3 = uVar5, iVar4 + uVar2 <= uVar1 || (uVar3 = uVar2, uVar1 - uVar2 != -1))) {
        uVar2 = uVar3 + 1;
        *(uint *)(param_1 + 0x58) = uVar2;
      }
      goto LAB_0c3e4694;
    }
    while (uVar1 < uVar2) {
      bVar6 = uVar2 == uVar1 + 1;
      uVar2 = uVar2 + 1;
      if (bVar6) goto LAB_0c3e4694;
      *(uint *)(param_1 + 0x58) = uVar2;
    }
    iVar4 = *(int *)(param_1 + 0x28);
    uVar1 = *(uint *)(param_1 + 0x2c);
    *(uint *)(param_1 + 0x58) = uVar5;
    uVar2 = *(uint *)(param_1 + 0x30);
    if (uVar1 == 0xffffffff) goto joined_r0x0c3e46e2;
LAB_0c3e469e:
    uVar5 = (uVar1 + 1) - iVar4;
    if (iVar4 == 0) {
      while (uVar1 < uVar2) {
        bVar6 = uVar2 == uVar1 + 1;
        uVar2 = uVar2 + 1;
        if (bVar6) goto LAB_0c3e46ec;
        *(uint *)(param_1 + 0x30) = uVar2;
      }
      iVar4 = *(int *)(param_1 + 0x3c);
      uVar2 = *(uint *)(param_1 + 0x40);
      uVar1 = *(uint *)(param_1 + 0x44);
      *(uint *)(param_1 + 0x30) = uVar5;
      goto joined_r0x0c3e46f4;
    }
    while ((uVar3 = uVar5, uVar2 + iVar4 <= uVar1 || (uVar3 = uVar2, uVar1 - uVar2 != -1))) {
      uVar2 = uVar3 + 1;
      *(uint *)(param_1 + 0x30) = uVar2;
    }
  }
LAB_0c3e46ec:
  iVar4 = *(int *)(param_1 + 0x3c);
  uVar2 = *(uint *)(param_1 + 0x40);
  uVar1 = *(uint *)(param_1 + 0x44);
joined_r0x0c3e46f4:
  if (uVar2 == 0xffffffff) {
    while (uVar1 != 0) {
      uVar1 = uVar1 + 1;
      *(uint *)(param_1 + 0x44) = uVar1;
    }
  }
  else {
    uVar5 = (uVar2 + 1) - iVar4;
    if (iVar4 == 0) {
      while (uVar2 < uVar1) {
        bVar6 = uVar1 == uVar2 + 1;
        uVar1 = uVar1 + 1;
        if (bVar6) goto LAB_0c3e4742;
        *(uint *)(param_1 + 0x44) = uVar1;
      }
      *(uint *)(param_1 + 0x44) = uVar5;
    }
    else {
      while ((uVar3 = uVar5, uVar1 + iVar4 <= uVar2 || (uVar3 = uVar1, uVar2 - uVar1 != -1))) {
        uVar1 = uVar3 + 1;
        *(uint *)(param_1 + 0x44) = uVar1;
      }
    }
  }
LAB_0c3e4742:
  *(undefined4 *)(param_1 + 0x80) = 0;
  uRam2010bd10 = 0;
  uRam2010bd03 = 0;
  return;
}


