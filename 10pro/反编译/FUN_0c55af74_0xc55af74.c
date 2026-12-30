// FUN_0c55af74 @ 0xc55af74  (thumb)

void FUN_0c55af74(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  code *pcVar2;
  int *unaff_r5;
  int unaff_r7;
  
  pcVar2 = *(code **)(param_4 + 4);
  *(undefined4 *)(unaff_r7 + 8) = param_3;
  (*pcVar2)();
  if ((*(int *)(*unaff_r5 + 0x20) != 0) &&
     (iVar1 = func_0x0c4c81c0(*(int *)(*unaff_r5 + 0x20),1), iVar1 != 0)) {
    func_0x0c4c91b0(*(undefined4 *)(*unaff_r5 + 0x20),1);
  }
  if (iRam2011cc30 != 0) {
    FUN_0c2239dc();
  }
  FUN_0c5556a4(4);
  return;
}


