//  @ 0xc37d4a6  (thumb)

void FUN_0c37d4a6(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (*(char *)(param_1 + 0x240) == '\x02') {
    if (*(int *)(param_1 + 0x25c) == 0) goto LAB_0c37d5b4;
    func_0x0c1c2f4a(*(int *)(param_1 + 0x25c),0,0x40000);
    func_0x0c1c2f4a(*(undefined4 *)(param_1 + 0x260),0,0x40000);
    if ((int)((uint)*(byte *)(param_1 + 0x274) << 0x1f) < 0) {
      uVar1 = *(undefined4 *)(param_1 + 0x26c);
      func_0x0c1c303a(*(undefined4 *)(param_1 + 0x25c),uVar1,0);
      func_0x0c1c303a(*(undefined4 *)(param_1 + 0x260),uVar1,0);
      func_0x0c1c304a(*(undefined4 *)(param_1 + 0x25c),*(undefined1 *)(param_1 + 0x26f),0);
      func_0x0c1c304a(*(undefined4 *)(param_1 + 0x260),*(undefined1 *)(param_1 + 0x26f),0);
    }
    if ((int)((uint)*(byte *)(param_1 + 0x274) << 0x1e) < 0) {
      uVar1 = *(undefined4 *)(param_1 + 0x270);
      func_0x0c1c303a(*(undefined4 *)(param_1 + 0x25c),uVar1,0x40000);
      func_0x0c1c303a(*(undefined4 *)(param_1 + 0x260),uVar1,0x40000);
      func_0x0c1c304a(*(undefined4 *)(param_1 + 0x25c),*(undefined1 *)(param_1 + 0x273),0x40000);
      func_0x0c1c304a(*(undefined4 *)(param_1 + 0x260),*(undefined1 *)(param_1 + 0x273),0x40000);
    }
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x268) + 4);
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x264) + 4);
    func_0x0c1c305a(*(undefined4 *)(param_1 + 0x25c),uVar2,0);
    func_0x0c1c305a(*(undefined4 *)(param_1 + 0x25c),uVar1,0x40000);
    func_0x0c1c305a(*(undefined4 *)(param_1 + 0x260),uVar2,0);
    func_0x0c1c305a(*(undefined4 *)(param_1 + 0x260),uVar1,0x40000);
    func_0x0c1e1798(*(undefined4 *)(param_1 + 0x25c),3);
    uVar1 = *(undefined4 *)(param_1 + 0x260);
  }
  else {
    if ((*(char *)(param_1 + 0x240) != '\x01') || (*(int *)(param_1 + 0x25c) == 0))
    goto LAB_0c37d5b4;
    func_0x0c1c2f4a(*(int *)(param_1 + 0x25c),0,0x40000);
    if ((int)((uint)*(byte *)(param_1 + 0x274) << 0x1f) < 0) {
      func_0x0c1c303a(*(undefined4 *)(param_1 + 0x25c),*(undefined4 *)(param_1 + 0x26c),0);
      func_0x0c1c304a(*(undefined4 *)(param_1 + 0x25c),*(undefined1 *)(param_1 + 0x26f),0);
    }
    if ((int)((uint)*(byte *)(param_1 + 0x274) << 0x1e) < 0) {
      func_0x0c1c303a(*(undefined4 *)(param_1 + 0x25c),*(undefined4 *)(param_1 + 0x270),0x40000);
      func_0x0c1c304a(*(undefined4 *)(param_1 + 0x25c),*(undefined1 *)(param_1 + 0x273),0x40000);
    }
    func_0x0c1c305a(*(undefined4 *)(param_1 + 0x25c),*(undefined4 *)(*(int *)(param_1 + 0x268) + 4),
                    0);
    func_0x0c1c305a(*(undefined4 *)(param_1 + 0x25c),*(undefined4 *)(*(int *)(param_1 + 0x264) + 4),
                    0x40000);
    uVar1 = *(undefined4 *)(param_1 + 0x25c);
  }
  func_0x0c1e1798(uVar1,3);
LAB_0c37d5b4:
  *(undefined1 *)(param_1 + 0x274) = 0;
  return;
}


