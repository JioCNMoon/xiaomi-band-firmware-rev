/* FS @ 0xc0235f4 */

void FS(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  *(undefined4 *)(param_4 + 0x168) = param_3;
  *(undefined4 *)(param_4 + 0x48) = param_2;
  *(undefined4 *)(param_4 + 0x48) = 0x200000;
  *(undefined4 *)(param_4 + 0x178) = param_3;
  return;
}

