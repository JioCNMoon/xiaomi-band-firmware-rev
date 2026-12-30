// FUN_0c323c8c @ 0xc323c8c  (thumb)

undefined4 FUN_0c323c8c(undefined1 *param_1,ushort *param_2)

{
  short sVar1;
  ushort uVar2;
  ushort uVar3;
  
  FUN_0c338af4(uRam200d4ea0);
  uVar2 = *(ushort *)(*piRam200d4eac + 0x48);
  uVar3 = uVar2 & 2;
  if ((uVar2 & 2) == 0) {
    *param_2 = uVar3;
    if (param_1 != (undefined1 *)0x0) {
      *param_1 = (char)uVar3;
    }
  }
  else {
    sVar1 = func_0x0c434888(*(undefined4 *)(*piRam200d4eac + 0x28));
    uVar2 = sVar1 + 1;
    if (param_1 != (undefined1 *)0x0) {
      uVar3 = *param_2;
      if (uVar3 < uVar2) {
        if (uVar3 != 0) {
          uVar3 = FUN_0c30ea58(*(undefined4 *)(*piRam200d4eac + 0x28),uVar2,param_1,uVar3,1);
        }
        *param_2 = uVar3;
        goto LAB_0c323ce4;
      }
      func_0x0c4349f0(param_1,*(undefined4 *)(*piRam200d4eac + 0x28),uVar2);
    }
    *param_2 = uVar2;
  }
LAB_0c323ce4:
  FUN_0c338b00(uRam200d4ea0);
  return 0;
}


