/* TopicName @ 0xc323734 */

undefined4 TopicName(undefined2 *param_1,undefined4 param_2)

{
  undefined1 *unaff_r4;
  undefined1 *unaff_r5;
  undefined1 *unaff_r6;
  code *unaff_r8;
  
  *param_1 = (short)unaff_r4;
  (*unaff_r8)(param_1,param_2,2);
  (**(code **)(**(int **)(unaff_r5 + 0xc) + 0x14))(*(int **)(unaff_r5 + 0xc),*unaff_r5,0);
  *unaff_r6 = 0;
  (**(code **)(**(int **)(unaff_r4 + 0xc) + 0xc))(*(int **)(unaff_r4 + 0xc),*unaff_r4,uRam0c323780);
  func_0x0c14a1e0(unaff_r4 + 0x10,uRam0c323784,1000,0);
  return 0;
}

