// FUN_0c324988 @ 0xc324988  (thumb)

undefined4 FUN_0c324988(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    return 2;
  }
  if (param_1[3] == 0) {
    *(char *)(param_1 + 1) = (char)*(undefined2 *)(param_2 + 8);
    if (*(ushort *)(param_2 + 8) < 3) {
      uVar1 = translateX();
    }
    else {
      uVar1 = FUN_0c3247e4(param_2);
    }
    param_1[3] = uVar1;
    if (param_1[3] == 0) goto LAB_0c324a0c;
    FUN_0c30e82e(0x200d5320,param_1);
  }
  if (((-1 < (int)((uint)*(ushort *)(param_2 + 8) << 0x1f)) && (puRam200d5328 != param_1)) &&
     ((puRam200d5328 == (undefined4 *)0x0 || (-1 < (int)(puRam200d5328[2] << 0x1f))))) {
    puRam200d5328 = param_1;
  }
  if (*(ushort *)(param_2 + 8) < 3) {
    iVar2 = FUN_0c329cf8(param_2,0x1124,5,*(undefined1 *)(param_2 + 10),0);
    if (iVar2 == 0) {
LAB_0c324a0c:
      FUN_0c3355ec(*param_1);
      FUN_0c324928(param_1,0,1);
      return 2;
    }
    *(undefined4 **)(iVar2 + 0xc) = param_1;
  }
  param_1[2] = param_1[2] | 1;
  FUN_0c31f0ac(param_1,1);
  return 1;
}


