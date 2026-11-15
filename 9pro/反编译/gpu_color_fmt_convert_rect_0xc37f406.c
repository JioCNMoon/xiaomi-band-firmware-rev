// gpu_color_fmt_convert_rect @ 0xc37f406  (thumb)

void gpu_color_fmt_convert_rect(int param_1,undefined4 param_2)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [20];
  
  uVar2 = func_0x0c065b16(param_2);
  sVar1 = func_0x0c38e5d0(param_1,uVar2);
  iVar4 = *(int *)(param_1 + 0x264);
  if (*(short *)(iVar4 + 0x14) != sVar1) {
    if ((int)((uint)*(byte *)(iVar4 + 8) << 0x1f) < 0) {
      iVar3 = *(int *)(iVar4 + 0x10);
    }
    else {
      iVar3 = iVar4 + 9;
    }
    func_0x0c468c9a(auStack_24,iVar3,sVar1,*(undefined2 *)(iVar4 + 0x16));
    func_0x0c39916c(*(undefined4 *)(param_1 + 0x264),auStack_24);
    func_0x0c0761d8(auStack_20);
  }
  return;
}


