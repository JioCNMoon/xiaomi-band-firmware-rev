// FUN_0c17be48 @ 0xc17be48  (thumb)

undefined8
FUN_0c17be48(undefined4 param_1,undefined4 param_2,int *param_3,uint param_4,int param_5,
            undefined4 *param_6)

{
  sbyte sVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  int iStack_2c;
  int iStack_28;
  int aiStack_24 [2];
  
  iVar2 = FUN_0c17be18();
  if (((iVar2 < 0) ||
      (iVar3 = nuttx_audio_encode_close(param_1,aiStack_24,*param_6,param_6[1],iVar2,iVar2),
      iVar3 != 0)) ||
     (iVar3 = nuttx_audio_encode_close(param_1,&iStack_28,param_6[2],param_6[3],iVar2,iVar2),
     iVar3 != 0)) {
LAB_0c17be62:
    uVar4 = 0x600000000;
  }
  else {
    iStack_2c = iVar2;
    if (2 < param_5) {
      if ((param_6[5] != 3) &&
         (iVar3 = nuttx_audio_encode_close(param_1,&iStack_2c,param_6[4],param_6[5],iVar2,iVar2),
         iVar3 != 0)) goto LAB_0c17be62;
    }
    iVar3 = iVar2 - aiStack_24[0];
    if (iStack_2c - iStack_28 <= iVar2 - aiStack_24[0]) {
      iVar3 = iStack_2c - iStack_28;
    }
    if (0 < iVar3) {
      if (*(char *)(*(int *)(*(int *)(param_3[10] + 0xc) + 0x28) + 4) != '\0') {
        uVar4 = FUN_0c17afc4(param_1);
        return uVar4;
      }
      sVar1 = *(sbyte *)(*(ushort *)((int)param_3 + 6) + 0x2c66107f);
      func_0x0c434b28(param_3[0xb] + (aiStack_24[0] << sVar1),(iStack_28 << sVar1) + param_3[0xb],
                      iVar3 << sVar1);
    }
    uVar4 = CONCAT44(param_4,param_3);
    if (0xfffffff4 < param_4) {
      *param_3 = *param_3 + 1;
      uVar4 = CONCAT44(param_4,param_3);
    }
  }
  return uVar4;
}


