// render_devices_view @ 0xc778658  (FUN_0c3a2658)

void render_devices_view(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != 0) {
    *(undefined1 *)(param_3 + 7) = 1;
    iVar1 = func_0x0c735d74(param_3);
    if (iVar1 != 0) {
      for (iVar2 = *(int *)*puRam2013c484; iVar2 != 0; iVar2 = *(int *)(iVar2 + -8)) {
        if ((iVar1 == *(int *)(iVar2 + 0xc)) && (-1 < *(int *)(iVar2 + 0x20) << 0x18)) {
          if (*(int *)(iVar2 + 4) != 0) {
            if (*(char *)(param_3 + 8) == '\0') {
              func_0x0c7785b4(iVar2,1);
              func_0x0c780c60(param_3);
              return;
            }
            func_0x0c4c8db0(*(int *)(iVar2 + 4),param_3 + 9);
            func_0x0c7776bc(iVar2);
          }
          break;
        }
      }
    }
  }
  func_0x0c780c60(param_3);
  return;
}


