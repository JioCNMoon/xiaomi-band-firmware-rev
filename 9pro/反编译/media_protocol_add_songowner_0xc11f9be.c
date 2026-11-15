// media_protocol_add_songowner @ 0xc11f9be  (thumb)

undefined4
media_protocol_add_songowner(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  (**(code **)(**(int **)(param_3 + 4) + 0xc))
            (*(int **)(param_3 + 4),*(undefined1 *)(param_4 + 0x1c),0x200bd48c);
  if (cRam200bd48c != '\0') {
    func_0x0c03cc94(0x200bd428);
    uRam200bd490 = 1;
  }
  uRam200bd5e4 = 1;
  return 0;
}


