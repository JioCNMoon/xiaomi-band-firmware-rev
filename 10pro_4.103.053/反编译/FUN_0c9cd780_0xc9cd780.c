// FUN_0c9cd780 @ 0xc9cd780  (thumb)

undefined4
FUN_0c9cd780(int param_1,undefined4 *param_2,undefined4 *param_3,uint *param_4,uint *param_5,
            uint *param_6)

{
  if (*(char *)(param_1 * 0x18 + 0x20120600) == '\0') {
    func_0x0cbbadf0(0,0x2ce1470e,param_3,param_4,param_4);
    FUN_0ca3dfe4(0x2ce1d6cc,0x9be,0x2ce14723);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)
                (*(int *)((uint)*(byte *)(param_1 + 0x201205fe) * 4 + 0x2ce1d7b8) + 0x18);
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)
                (*(int *)((uint)*(byte *)(param_1 + 0x201205fe) * 4 + 0x2ce1d7b8) + 0x14);
  }
  if (param_4 != (uint *)0x0) {
    *param_4 = (uint)*(ushort *)
                      (*(int *)((uint)*(byte *)(param_1 + 0x201205fe) * 4 + 0x2ce1d7b8) + 0xe);
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = (uint)*(ushort *)
                      (*(int *)((uint)*(byte *)(param_1 + 0x201205fe) * 4 + 0x2ce1d7b8) + 0x10);
  }
  if (param_6 != (uint *)0x0) {
    *param_6 = (uint)*(byte *)(*(int *)((uint)*(byte *)(param_1 + 0x201205fe) * 4 + 0x2ce1d7b8) + 3)
    ;
  }
  return 0;
}


