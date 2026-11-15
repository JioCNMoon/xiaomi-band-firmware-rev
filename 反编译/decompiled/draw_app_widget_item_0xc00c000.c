/* draw_app_widget_item @ 0xc00c000 */

void draw_app_widget_item(void)

{
  float *in_r3;
  float *pfVar1;
  int unaff_r4;
  float fVar2;
  undefined8 uVar3;
  undefined4 extraout_s2;
  
  uVar3 = func_0x0c007670();
  *in_r3 = *in_r3 + (float)uVar3;
  func_0x0c007624((int)((ulonglong)uVar3 >> 0x20),unaff_r4 + 0xd28);
  pfVar1 = (float *)(unaff_r4 + 0xd6c);
  fVar2 = (float)func_0x0c007670();
  *pfVar1 = *pfVar1 + fVar2;
  func_0x0c007624(extraout_s2,unaff_r4 + 0xd48);
  fVar2 = (float)func_0x0c007670();
  *(float *)(unaff_r4 + 0xd70) = *(float *)(unaff_r4 + 0xd70) + fVar2;
  return;
}

