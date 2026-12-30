// FUN_0c20f476 @ 0xc20f476  (thumb)

void FUN_0c20f476(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  
  if (param_1 != 0) {
    outline_width();
    *unaff_r4 = 0;
  }
  uVar2 = FUN_0c3bb6f4(*unaff_r5,4);
  iVar1 = iRam200caa84;
  *unaff_r4 = uVar2;
  if (iVar1 == 0) {
    outline_width(uVar2,uVar2);
    *unaff_r4 = 0;
  }
  else {
    ingore_call_or_msg(iVar1);
  }
  return;
}


