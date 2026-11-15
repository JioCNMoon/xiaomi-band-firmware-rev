/* seashell @ 0xc5efc20 */

void seashell(int param_1,short param_2,int param_3,byte *param_4)

{
  byte bVar1;
  byte bVar2;
  int unaff_r4;
  int unaff_r5;
  undefined4 in_s15;
  
  *(undefined4 *)(unaff_r5 + param_3) = in_s15;
  *(undefined4 *)
   (*(int *)(param_4 + 0x20) + (int)param_2 * (int)(short)(ushort)param_4[3] + param_1 + 4) =
       *(undefined4 *)(unaff_r4 + 0xc);
  *(undefined4 *)
   (*(int *)(param_4 + 0x20) + (int)param_2 * (int)(short)(ushort)param_4[3] + param_1 + 8) =
       *(undefined4 *)(unaff_r4 + 0x10);
  bVar1 = param_4[3];
  bVar2 = *param_4;
  param_4[3] = bVar1 - 1;
  if ((byte)(bVar1 - 1) == 0) {
    bVar2 = bVar2 | 1;
    *param_4 = bVar2;
  }
  if (bVar2 == 3) {
    func_0x0c223a30(*puRam0c5efc58);
    func_0x0c21e708(*puRam0c5efc5c);
  }
  return;
}

