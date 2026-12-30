// FUN_0c660dcc @ 0xc660dcc  (thumb)

void FUN_0c660dcc(int param_1)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  
  FUN_0c660c6c();
  if (bRam20127aa0 != 0) {
    piVar2 = (int *)0x20127aa4;
    do {
      if (param_1 == *piVar2) {
        uRam200e09aa = (undefined2)piVar2[1];
        FUN_0c656650(param_1);
        FUN_0c6609d0(0,0x20,0x200e09aa);
        FUN_0c6566bc(param_1);
        bVar1 = bRam20127aa0;
        uVar4 = (uint)bRam20127aa0;
        if (uVar4 != 0) {
          uVar3 = 0;
          goto LAB_0c660e2a;
        }
        break;
      }
      piVar2 = piVar2 + 2;
    } while (piVar2 != (int *)((uint)bRam20127aa0 * 8 + 0x20127aa4));
  }
  goto LAB_0c660e60;
  while (uVar3 = uVar3 + 1, uVar4 != uVar3) {
LAB_0c660e2a:
    if (param_1 == *(int *)(uVar3 * 8 + 0x20127aa4)) {
      if (((uVar3 & 0xff) + 1 & 0xff) < uVar4) {
        func_0x0c4c7d80(uVar3 * 8 + 0x20127aa4,(uVar3 + 1) * 8 + 0x20127aa4,
                        (((uVar4 - 2) - (uVar3 & 0xff) & 0xff) + 1) * 8);
      }
      else {
        *(undefined4 *)(uVar3 * 8 + 0x20127aa4) = 0;
      }
      bRam20127aa0 = bVar1 - 1;
      break;
    }
  }
LAB_0c660e60:
  FUN_0c660c58();
  return;
}


