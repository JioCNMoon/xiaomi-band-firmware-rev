// FUN_0c688f52 @ 0xc688f52  (thumb)

undefined4 * FUN_0c688f52(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 in_lr;
  char in_ZR;
  float fVar4;
  undefined8 unaff_d8;
  undefined4 auStack_8 [2];
  
  if (in_ZR != '\0') {
    return (undefined4 *)0x0;
  }
  param_1 = param_1 & 0x70;
  auStack_8[0] = param_4;
  if (param_1 != 0x30) {
    if (param_1 < 0x31) {
      if (param_1 == 0x20) goto fusion_center_request_only_audio;
      if (param_1 < 0x21) {
        return (undefined4 *)0x0;
      }
    }
    else {
      if (param_1 == 0x40) {
        iVar1 = FUN_0c67f874(param_2);
        return *(undefined4 **)(iVar1 + 0x48);
      }
      if (param_1 == 0x50) {
        return (undefined4 *)0x0;
      }
    }
    heapcheck();
  }
  register0x00000054 = (BADSPACEBASE *)auStack_8;
  in_lr = 0xc67fbcb;
  param_4 = auStack_8[0];
  heapcheck();
fusion_center_request_only_audio:
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = param_4;
  uVar3 = 0xc67fbd1;
  fVar4 = (float)fusion_center_subscribe();
  *(undefined4 *)((int)register0x00000054 + -0xc) = uVar3;
  *(undefined4 *)((int)register0x00000054 + -0x10) = param_4;
  *(undefined8 *)((int)register0x00000054 + -0x18) = unaff_d8;
  puVar2 = (undefined4 *)FUN_0c687e98();
  if (fVar4 == 0.0 || fVar4 < 0.0 != NAN(fVar4)) {
    if (fVar4 != 0.0) {
      puVar2 = (undefined4 *)FUN_0c1245bc();
      *puVar2 = 0x21;
      return (undefined4 *)0x2cb31d9c;
    }
    puVar2 = (undefined4 *)FUN_0c1245bc();
    *puVar2 = 0x22;
  }
  return puVar2;
}


