// on_heartrate_guidance_create @ 0xc3a7480  (FUN_0c3a2658)

void on_heartrate_guidance_create(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x18) = *(undefined4 *)(param_2 + 0x14);
  *(ushort *)(*(int *)(param_1 + 0xc) + 0x4c) =
       (ushort)(0.0 < *(float *)(param_2 + 0xc)) * (short)(int)*(float *)(param_2 + 0xc);
  *(undefined2 *)(*(int *)(param_1 + 0xc) + 0x24) = *(undefined2 *)(param_2 + 0x18);
  *(undefined2 *)(*(int *)(param_1 + 0xc) + 0x26) = *(undefined2 *)(param_2 + 0x1a);
  *(undefined2 *)(*(int *)(param_1 + 0xc) + 200) = *(undefined2 *)(param_2 + 0x1c);
  *(undefined1 *)(*(int *)(param_1 + 0xc) + 0xcb) = *(undefined1 *)(param_2 + 0x26);
  *(undefined1 *)(*(int *)(param_1 + 0xc) + 0xca) = *(undefined1 *)(param_2 + 0x27);
  *(undefined2 *)(*(int *)(param_1 + 0xc) + 0xcc) = *(undefined2 *)(param_2 + 0x1e);
  *(undefined2 *)(*(int *)(param_1 + 0xc) + 0xce) = *(undefined2 *)(param_2 + 0x20);
  *(undefined2 *)(*(int *)(param_1 + 0xc) + 0xd0) = *(undefined2 *)(param_2 + 0x22);
  *(ushort *)(*(int *)(param_1 + 0xc) + 0x4e) =
       (ushort)(0.0 < *(float *)(param_2 + 0x10)) * (short)(int)*(float *)(param_2 + 0x10);
  *(undefined2 *)(*(int *)(param_1 + 0xc) + 0xd4) = *(undefined2 *)(param_2 + 0x28);
  *(undefined1 *)(*(int *)(param_1 + 0xc) + 0xd6) = *(undefined1 *)(param_2 + 0x2a);
  *(undefined1 *)(*(int *)(param_1 + 0xc) + 0xd7) = *(undefined1 *)(param_2 + 0x2b);
  *(undefined1 *)(*(int *)(param_1 + 0xc) + 0xd8) = *(undefined1 *)(param_2 + 0x2c);
  *(undefined1 *)(*(int *)(param_1 + 0xc) + 0xd9) = *(undefined1 *)(param_2 + 0x2d);
  *(undefined2 *)(*(int *)(param_1 + 0xc) + 0xda) = *(undefined2 *)(param_2 + 0x2e);
  *(undefined2 *)(*(int *)(param_1 + 0xc) + 0xdc) = *(undefined2 *)(param_2 + 0x30);
  *(undefined1 *)(*(int *)(param_1 + 0xc) + 0xde) = *(undefined1 *)(param_2 + 0x32);
  *(undefined1 *)(*(int *)(param_1 + 0xc) + 0xdf) = *(undefined1 *)(param_2 + 0x33);
  *(undefined2 *)(*(int *)(param_1 + 0xc) + 0xe0) = *(undefined2 *)(param_2 + 0x34);
  *(undefined2 *)(*(int *)(param_1 + 0xc) + 0xe2) = *(undefined2 *)(param_2 + 0x36);
  *(undefined1 *)(*(int *)(param_1 + 0xc) + 0xe4) = *(undefined1 *)(param_2 + 0x38);
  piVar1 = (int *)func_0x0c39d68c();
  iVar2 = *piVar1;
  bVar3 = iVar2 == 2;
  if (bVar3) {
    iVar2 = 1;
  }
  if (bVar3) {
    *(char *)(param_1 + 0x18) = (char)iVar2;
  }
  return;
}


