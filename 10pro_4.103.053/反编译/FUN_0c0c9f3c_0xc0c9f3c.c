// FUN_0c0c9f3c @ 0xc0c9f3c  (thumb)

void FUN_0c0c9f3c(int param_1,undefined4 param_2,uint param_3,uint param_4,undefined1 param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  if (*(char *)(param_1 + 0x10) == '\0') {
    uVar1 = *(uint *)(param_1 + 0x998);
    iVar2 = *(int *)(param_1 + 0x99c);
    if (uVar1 != 0 || iVar2 != 0) {
      if ((*(char *)(param_1 + 0xc) == '\0') &&
         (uVar3 = iVar2 + (uint)(0xffffffa9 < uVar1),
         uVar3 <= param_4 && (uint)(param_3 <= uVar1 + 0x56) <= uVar3 - param_4)) {
        *(undefined1 *)(param_1 + 0x10) = 1;
        if (*(int *)(param_1 + 0x28) != 0) {
          func_0x0c0eeacc(2,0x200a4ac2,0x200a52fa,(int)cRam2ce47c6a,0x200a4ac2,param_3 * 0x3c,
                          uVar1 * 0x3c);
          FUN_0c0c9dc8(param_1,param_5);
          *(undefined1 *)(*(int *)(param_1 + 0x14) + 0x4f0) = 0;
        }
      }
      else if ((*(char *)(param_1 + 0x12) != '\0') &&
              ((uVar3 = iVar2 + (uint)(0xffffffa9 < uVar1),
               uVar3 <= param_4 && (uint)(param_3 <= uVar1 + 0x56) <= uVar3 - param_4 &&
               (*(undefined1 *)(param_1 + 0x10) = 1, *(int *)(param_1 + 0x28) != 0)))) {
        func_0x0c0eeacc(2,0x200a4ac2,0x200a5316,(int)cRam2ce47c6a,0x200a4ac2,param_3 * 0x3c,
                        uVar1 * 0x3c);
        FUN_0c0c9dc8(param_1,param_5);
        *(undefined1 *)(*(int *)(param_1 + 0x14) + 0x4f0) = 0;
      }
    }
  }
  return;
}


