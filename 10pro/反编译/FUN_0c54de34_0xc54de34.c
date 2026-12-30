// FUN_0c54de34 @ 0xc54de34  (thumb)

void FUN_0c54de34(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int unaff_r4;
  int iVar2;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r10;
  char *unaff_r11;
  
  do {
    func_0x0c4c9160(*(undefined4 *)(*unaff_r10 + unaff_r4 + 0xc),param_3);
    iVar2 = unaff_r5;
    do {
      iVar1 = FUN_0c3fb858();
      if ((iVar1 == 0x12) || (iVar1 == 9)) {
        iVar1 = iVar2 * 100;
        func_0x0c4c9188(*(undefined4 *)(*unaff_r10 + iVar1 + 0x14),3,0xffffff88,0);
        func_0x0c4c8830(*(undefined4 *)(*unaff_r10 + iVar1 + 0xc),1,0);
        func_0x0c4c9188(*(undefined4 *)(*unaff_r10 + iVar1 + 0x10),3,0xfffffff0,4);
        func_0x0c4c8830(*(undefined4 *)(*unaff_r10 + iVar1 + 0x10),3,0);
        func_0x0c4c9188(*(undefined4 *)(*unaff_r10 + iVar1 + 0xc),3,0xffffff58,4);
      }
      else {
        iVar1 = iVar2 * 100;
        func_0x0c4c9188(*(undefined4 *)(*unaff_r10 + iVar1 + 0x14),1,0x78,0);
        func_0x0c4c8830(*(undefined4 *)(*unaff_r10 + iVar1 + 0xc),3,0);
        func_0x0c4c9188(*(undefined4 *)(*unaff_r10 + iVar1 + 0xc),1,0xa8,4);
        func_0x0c4c9188(*(undefined4 *)(*unaff_r10 + iVar1 + 0x10),1,0x10,4);
        func_0x0c4c8830(*(undefined4 *)(*unaff_r10 + iVar1 + 0x10),1,0);
      }
      unaff_r5 = iVar2 + 1;
      FUN_0c988258(*(undefined4 *)(*unaff_r10 + unaff_r6 * 4 + 4));
      if (unaff_r5 == 0x18) {
        *(undefined2 *)(*unaff_r10 + 2) = 0x69a;
        return;
      }
      unaff_r6 = iVar2 + 0x25b;
      unaff_r4 = unaff_r5 * 100;
      func_0x0c4c91b0(*(undefined4 *)(*unaff_r10 + unaff_r6 * 4 + 4),1);
      func_0x0c4c7fa0(*(undefined4 *)(*unaff_r10 + unaff_r4 + 0x14),0x2cbd1e7c);
      func_0x0c4c8d60(*(undefined4 *)(*unaff_r10 + unaff_r4 + 0x10));
      func_0x0c4c8d60(*(undefined4 *)(*unaff_r10 + unaff_r4 + 0xc));
      iVar2 = unaff_r5;
    } while (*unaff_r11 != '\x12');
    param_3 = 0;
  } while( true );
}


