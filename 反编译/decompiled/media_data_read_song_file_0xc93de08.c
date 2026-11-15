/* media_data_read_song_file @ 0xc93de08 */

void media_data_read_song_file(void)

{
  int unaff_r6;
  int unaff_r8;
  int *piVar1;
  
  if (*(int *)(unaff_r8 + 4) != 0) {
    func_0x0c93dccc();
  }
  func_0x0c6888b8();
  piVar1 = *(int **)(unaff_r6 + 4);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      func_0x0c93dccc();
    }
    if (piVar1[1] != 0) {
      func_0x0c93dccc();
    }
    func_0x0c6888b8(piVar1,0x14);
  }
  func_0x0c6888b8();
  func_0x0c6888b8();
  func_0x0c6888b8();
  return;
}

