// kayak_rafting @ 0xc0c8398  (thumb)

undefined4 kayak_rafting(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  
  puVar3 = (undefined1 *)(param_4 + 10);
  if (puVar3 <= *(undefined1 **)(param_2 + 0x70)) goto LAB_0c0c83ae;
  do {
    uVar2 = 8;
    while( true ) {
      param_2 = FUN_0c0b57ec(param_2,uVar2);
LAB_0c0c83ae:
      uVar1 = (ushort)((*(ushort *)(param_4 + 2) & 0xff) << 8) | *(ushort *)(param_4 + 2) >> 8;
      if ((*(uint *)(param_2 + 0x70) < param_4 + uVar1) ||
         (param_4 = (*(ushort *)(param_4 + 8) & 0xff) << 8 | (uint)(*(ushort *)(param_4 + 8) >> 8),
         (uint)uVar1 < (param_4 + 5) * 2)) break;
      puVar4 = puVar3;
      if (*(char *)(param_2 + 0x74) == '\0') {
        return 0;
      }
      while( true ) {
        if (param_4 == 0) {
          return 0;
        }
        puVar3 = puVar4 + 2;
        if (*(uint *)(param_2 + 0x7c) <= (uint)CONCAT11(*puVar4,puVar4[1])) break;
        param_4 = param_4 - 1;
        puVar4 = puVar3;
      }
      uVar2 = 0x10;
    }
  } while( true );
}


