/* aa @ 0xc2f4f94 */

void aa(undefined4 *param_1,undefined1 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = func_0x0c3042f8(7);
  if (iVar3 != 0) {
    func_0x0c130d74(7,uRam0c2f4fe4,uRam0c2f4fe0);
  }
  puVar4 = (undefined4 *)func_0x0c139090(0x58);
  if (puVar4 != (undefined4 *)0x0) {
    uVar1 = *(undefined2 *)(param_1 + 1);
    *puVar4 = *param_1;
    *(undefined2 *)(puVar4 + 1) = uVar1;
    uVar2 = uRam0c2f4fdc;
    *(undefined1 *)(puVar4 + 2) = param_2;
    *(undefined2 *)((int)puVar4 + 10) = param_3;
    *(undefined1 *)((int)puVar4 + 6) = 0xd;
    func_0x0c2f2a54(uVar2);
    return;
  }
  func_0x0c2f3124();
  return;
}

