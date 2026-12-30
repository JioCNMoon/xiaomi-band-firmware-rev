// FUN_0c31767a @ 0xc31767a  (thumb)

void FUN_0c31767a(uint *param_1,undefined2 *param_2,ushort *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_1c [4];
  
  uVar2 = (uint)*param_3;
  auStack_1c[0] = 9;
  auStack_1c[1] = (undefined1)((ushort)*param_2 >> 8);
  auStack_1c[2] = (undefined1)*param_2;
  if (uVar2 < 3) {
    uVar1 = *param_1;
    uVar3 = param_1[1];
    uVar4 = uVar3;
    if (uVar3 <= uVar1) {
      uVar4 = 0;
    }
    uVar5 = 3 - uVar2 & 0xffff;
    if (uVar1 < uVar3) {
      uVar4 = uVar4 - uVar1;
    }
    if (uVar4 <= uVar5) {
      uVar5 = uVar4;
    }
    if (uVar5 != 0) {
      func_0x0c4349f0(uVar1,auStack_1c + uVar2,uVar5);
      *param_1 = *param_1 + uVar5;
      uVar5 = 0;
    }
  }
  else {
    uVar5 = uVar2 - 3 & 0xffff;
  }
  uVar2 = (uint)(ushort)param_2[1];
  if (uVar2 < uVar5) {
    uVar2 = uVar5 - uVar2 & 0xffff;
  }
  else {
    uVar1 = *param_1;
    uVar3 = param_1[1];
    uVar4 = uVar3;
    if (uVar3 <= uVar1) {
      uVar4 = 0;
    }
    if (uVar1 < uVar3) {
      uVar4 = uVar4 - uVar1;
    }
    uVar2 = uVar2 - uVar5 & 0xffff;
    if (uVar4 <= uVar2) {
      uVar2 = uVar4;
    }
    if (uVar2 != 0) {
      func_0x0c4349f0(uVar1,(int)param_2 + uVar5 + 4,uVar2);
      uVar5 = *param_1 + uVar2;
      uVar2 = 0;
      *param_1 = uVar5;
    }
  }
  *param_3 = (ushort)uVar2;
  return;
}


