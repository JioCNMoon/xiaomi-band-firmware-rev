// close_sync_timer @ 0xc1c1158  (thumb)

int close_sync_timer(int param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  
  uVar1 = param_4;
  on_create();
  iVar2 = *(int *)(param_1 + 8);
  bVar3 = *(byte *)(iVar2 + 0x1a) & 0xc0 | *(byte *)(iVar2 + 0x1a) + 1 & 0x3f;
  *(byte *)(iVar2 + 0x1a) = bVar3;
  iVar4 = *(int *)(param_1 + 8);
  uVar1 = func_0x0c1d998c(*(undefined4 *)(iVar4 + 0xc),(*(byte *)(iVar4 + 0x1a) & 0x3f) * 0xc,iVar2,
                          bVar3,uVar1);
  *(undefined4 *)(iVar4 + 0xc) = uVar1;
  *(undefined4 *)
   (*(int *)(*(int *)(param_1 + 8) + 0xc) +
   (short)(*(byte *)(*(int *)(param_1 + 8) + 0x1a) & 0x3f) * 0xc + -0xc) = param_2;
  *(undefined1 *)
   ((short)(*(byte *)(*(int *)(param_1 + 8) + 0x1a) & 0x3f) * 0xc +
    *(int *)(*(int *)(param_1 + 8) + 0xc) + -4) = param_3;
  *(undefined4 *)
   (*(int *)(*(int *)(param_1 + 8) + 0xc) +
    (short)(*(byte *)(*(int *)(param_1 + 8) + 0x1a) & 0x3f) * 0xc + -8) = param_4;
  return (short)(*(byte *)(*(int *)(param_1 + 8) + 0x1a) & 0x3f) * 0xc + -0xc +
         *(int *)(*(int *)(param_1 + 8) + 0xc);
}


