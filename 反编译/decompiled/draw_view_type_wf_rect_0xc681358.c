/* draw_view_type_wf_rect @ 0xc681358 */

undefined8 draw_view_type_wf_rect(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 unaff_r4;
  undefined8 uVar3;
  undefined8 unaff_d8;
  
  uVar3 = func_0x0c682888(unaff_r4);
  iVar1 = func_0x0c67e420((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),uRam0c6813a4,uRam0c6813a8);
  uVar3 = uRam0c68139c;
  if (iVar1 == 0) {
    return unaff_d8;
  }
  puVar2 = (undefined4 *)func_0x0c124610();
  *puVar2 = 0x22;
  return uVar3;
}

