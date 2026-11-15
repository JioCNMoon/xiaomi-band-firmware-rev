/* lv_snapshot_take_to_draw_buf @ 0xc3f8388 */

void lv_snapshot_take_to_draw_buf(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  undefined8 in_d4;
  undefined8 unaff_d13;
  
  VectorMax(unaff_d13,in_d4,4,1);
  uVar1 = func_0x0c4c7a34();
  if (((unaff_r4 == 4) || (unaff_r4 == 7)) && (iVar2 = func_0x0c4c85bc(uVar1), iVar2 != 0)) {
    func_0x0c4c87f4(uVar1);
    return;
  }
  return;
}

