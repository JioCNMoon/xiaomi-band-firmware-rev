/* pressure_draw_point_cb @ 0xc2fce00 */

void pressure_draw_point_cb(undefined4 param_1,undefined2 *param_2,undefined4 param_3,int *param_4)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_18;
  undefined2 uStack_14;
  int iStack_c;
  int iStack_8;
  
  iVar3 = param_4[1];
  iStack_c = param_4[3];
  iStack_8 = param_4[5];
  uStack_18 = *(undefined4 *)*param_4;
  uStack_14 = *(undefined2 *)((undefined4 *)*param_4 + 1);
  uVar1 = *param_2;
  switch(iVar3) {
  case 0:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
    break;
  default:
    iVar2 = func_0x0c3042f8(3);
    if (iVar2 != 0) {
      func_0x0c130d74(3,uRam0c2fce50,iVar3);
    }
    iVar3 = 1;
  }
  func_0x0c30055c(&uStack_18,uVar1,iVar3);
  return;
}

