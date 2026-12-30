// FUN_0c331688 @ 0xc331688  (thumb)

undefined4 FUN_0c331688(undefined4 param_1,undefined4 param_2,short param_3,int *param_4)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  char *pcVar4;
  
  pcVar4 = (char *)(*(int *)(*piRam200d5140 + 0x38) + 0x18);
  uVar1 = *(ushort *)(*(int *)(*piRam200d5140 + 0x38) + 0x16);
  do {
    if (uVar1 < 4) {
LAB_0c3316ba:
      if (*param_4 == 0) {
        *(undefined2 *)(param_4 + 1) = 0;
      }
      return 0;
    }
    uVar2 = *(ushort *)(pcVar4 + 1);
    *(ushort *)(param_4 + 1) = uVar2;
    if (*pcVar4 == '\"') {
      iVar3 = FUN_0c071170();
      *param_4 = iVar3;
      func_0x0c4349f0(iVar3,pcVar4 + 3,(short)param_4[1]);
      goto LAB_0c3316ba;
    }
    uVar1 = uVar1 + (param_3 - uVar2);
    pcVar4 = pcVar4 + uVar2 + 3;
  } while( true );
}


