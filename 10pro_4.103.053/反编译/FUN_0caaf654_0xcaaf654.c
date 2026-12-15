// FUN_0caaf654 @ 0xcaaf654  (thumb)

void FUN_0caaf654(int param_1,uint param_2)

{
  ushort uVar1;
  
  if (param_1 != 0) {
    uVar1 = *(ushort *)(param_1 + 0xc);
    if (param_2 <= uVar1) {
      uVar1 = (ushort)param_2;
    }
    *(ushort *)(param_1 + 0xe) = uVar1;
  }
  return;
}


