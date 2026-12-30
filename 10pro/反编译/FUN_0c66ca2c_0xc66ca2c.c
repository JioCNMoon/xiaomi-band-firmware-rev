// FUN_0c66ca2c @ 0xc66ca2c  (thumb)

undefined4 FUN_0c66ca2c(uint param_1,undefined2 *param_2,uint param_3,uint param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  int unaff_r4;
  int unaff_r7;
  int in_r12;
  int in_lr;
  char in_ZR;
  
  do {
    puVar4 = param_2;
    if (((in_ZR == '\0') && (*(byte *)(unaff_r4 + 0xcf) != param_4)) &&
       (*(byte *)(unaff_r4 + 0xd0) != param_4)) goto joined_r0x0c66ca40;
    while( true ) {
      if (param_1 < 8) {
        uVar1 = *(undefined1 *)(puVar4 + 1);
        iVar2 = param_1 * 3;
        *(undefined2 *)(unaff_r7 + iVar2) = *puVar4;
        param_1 = param_1 + 1 & 0xff;
        *(undefined1 *)(unaff_r7 + iVar2 + 2) = uVar1;
      }
      if ((int)puVar4 + 3 == in_r12) {
        uVar3 = FUN_0c66bcb8();
        return uVar3;
      }
      param_2 = (undefined2 *)((int)puVar4 + 3);
      param_4 = (uint)*(byte *)((int)puVar4 + 5);
      if (3 < param_4) break;
      param_3 = in_lr << param_4 & (uint)*(ushort *)(unaff_r4 + 0xd2);
      puVar4 = param_2;
joined_r0x0c66ca40:
      if (param_3 == 0) {
        return 3;
      }
    }
    if (*(byte *)(unaff_r4 + 0xcd) == param_4) {
      param_3 = 1;
    }
    else {
      param_3 = (uint)(*(byte *)(unaff_r4 + 0xcc) == param_4);
    }
    in_ZR = *(byte *)(unaff_r4 + 0xce) == param_4;
  } while( true );
}


