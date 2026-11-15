// file_record_cb @ 0xc3958f0  (thumb)

void file_record_cb(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *unaff_r4;
  
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  uVar3 = param_1[3];
  *unaff_r4 = *param_1;
  unaff_r4[1] = uVar1;
  unaff_r4[2] = uVar2;
  unaff_r4[3] = uVar3;
  return;
}


