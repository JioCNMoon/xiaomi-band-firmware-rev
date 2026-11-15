// btn_on_click @ 0xc619d34  (FUN_0c3a2658)

void btn_on_click(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(param_1[2] + 0x34);
  if (*(int *)(*param_1 + 0x28) != 0) goto LAB_0c619d68;
  uVar2 = 0x2cc05188;
  do {
    uVar2 = func_0x0c619a44(uVar1,0x2cc051ac,param_3,param_2,uVar2);
    func_0x0c61865c(param_1[2],uVar2);
LAB_0c619d68:
    uVar2 = func_0x0c619a44(uVar1,0x2cc05198);
  } while( true );
}


