// XMYXJg5UQLiFbkuJ @ 0xc37aba4  (FUN_0c3a2658)

void XMYXJg5UQLiFbkuJ(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_2 + 4);
  switch(*(undefined1 *)(param_2 + 1)) {
  case 0:
    func_0x0c4c8980(param_1 + 0x7f0,0,0x140);
    *(uint *)(param_1 + 0x7e8) = uVar3;
    uVar1 = *(undefined4 *)(param_2 + 0x18);
    *(undefined1 *)(param_1 + 0x7dd) = 0;
    *(char *)(param_1 + 0x7de) = (char)uVar1;
    *(undefined1 *)(param_1 + 0xaac) = 1;
    return;
  case 1:
    break;
  default:
    return;
  case 3:
    uVar2 = *(int *)(param_1 + 0x7e8) + 600;
    if (uVar3 <= uVar2) {
      uVar2 = uVar3;
    }
    *(undefined1 *)(param_1 + 0x7dd) = 1;
    *(uint *)(param_1 + 0x7ec) = uVar2;
    *(undefined1 *)(param_1 + 0xaac) = 0;
    func_0x0c130d20(6,0x2cb73674,0x2cb7325c,uVar2,param_4);
    func_0x0c37a444(param_1,4);
    func_0x0c37a9f8(param_1,param_1 + 2000);
    return;
  case 5:
    func_0x0c130d20(4,0x2cb7369c,0x2cb7325c,*(undefined1 *)(param_2 + 1),param_4);
    *(undefined1 *)(param_1 + 0xaac) = 0;
    return;
  }
  uVar3 = uVar3 + (*(uint *)(param_1 + 0x7e8) / 0x3c) * -0x3c;
  uVar2 = uVar3 / 0x3c;
  if (599 < uVar3) {
    func_0x0c130d20(4,0x2cb73660,0x2cb7325c,uVar2,param_4);
    return;
  }
  param_1 = param_1 + ((*(uint *)(param_2 + 8) >> 5 | *(int *)(param_2 + 0xc) << 0x1b) + uVar2 * 8)
                      * 4;
  *(uint *)(param_1 + 0x7f0) = *(uint *)(param_1 + 0x7f0) | 1 << (*(uint *)(param_2 + 8) & 0x1f);
  return;
}


