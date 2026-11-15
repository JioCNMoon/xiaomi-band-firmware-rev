/* CM4 @ 0xc75bf20 */

void CM4(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_3 == 0) {
    puVar2 = *(undefined4 **)(param_4 + 0x1e0);
    if (puVar2 != (undefined4 *)0x0) {
code_r0x0c75bf56:
      func_0x0c77c834(*puVar2);
    }
  }
  else {
    for (puVar2 = *(undefined4 **)(param_4 + 0x1d8); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)puVar2[-2]) {
      if ((-1 < (int)((uint)*(byte *)(puVar2 + 1) << 0x1f)) && ((int)(puVar2[2] << 0x1f) < 0)) {
        if (*(byte *)(puVar2 + 1) < 3) {
          iVar1 = func_0x0c130b9c();
          if (iVar1 == 0) goto code_r0x0c75bf56;
        }
        else {
          iVar1 = func_0x0c754c48();
          if (iVar1 != 0) goto code_r0x0c75bf56;
        }
      }
    }
  }
  func_0x0c780cb4();
  return;
}

