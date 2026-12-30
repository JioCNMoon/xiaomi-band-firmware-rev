// FUN_0c70dd30 @ 0xc70dd30  (thumb)

undefined4 FUN_0c70dd30(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int aiStack_1c [2];
  
  iVar1 = FUN_0c70d4fc(param_1,aiStack_1c,0);
  if (iVar1 != 0) {
    if (aiStack_1c[0] != -1) {
      if ((*(byte *)(param_2 + 2) & 0xc0) == 0x80) {
        puVar3 = (undefined4 *)lvx_event_cb(*param_3);
        if (puVar3 == (undefined4 *)0x0) {
          iVar1 = *(int *)(param_1 + 0xc);
          if (iVar1 == 0) {
            iVar1 = 0x2cc20620;
          }
          *(int *)(param_1 + 0xc) = iVar1;
          return 0;
        }
        *param_3 = puVar3;
      }
      else {
        puVar3 = param_3;
        if ((uint)*(ushort *)(param_2 + 7) < aiStack_1c[0] + 1U) {
          iVar1 = *(int *)(param_1 + 0xc);
          if (iVar1 == 0) {
            iVar1 = 0x2cc20664;
          }
          *(int *)(param_1 + 0xc) = iVar1;
          return 0;
        }
      }
      uVar2 = FUN_0c70dc2c(param_1,puVar3,aiStack_1c[0]);
      *(undefined1 *)((int)puVar3 + aiStack_1c[0]) = 0;
      return uVar2;
    }
    iVar1 = *(int *)(param_1 + 0xc);
    if (iVar1 == 0) {
      iVar1 = 0x2cc20654;
    }
    *(int *)(param_1 + 0xc) = iVar1;
  }
  return 0;
}


