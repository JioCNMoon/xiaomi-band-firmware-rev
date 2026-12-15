// FUN_0c6ff398 @ 0xc6ff398  (thumb)

void FUN_0c6ff398(undefined4 param_1,int param_2)

{
  *(undefined1 *)(param_2 + 0x38) = 0;
  *(undefined4 *)(param_2 + 0x8c) = 0;
  *(undefined1 *)(param_2 + 0x80) = 0;
  *(undefined4 *)(param_2 + 0x94) = 0;
  *(undefined4 *)(param_2 + 0x9c) = 0;
  *(undefined1 *)(param_2 + 0x45) = 0xff;
  *(undefined2 *)(param_2 + 0x90) = 0xff;
  func_0x0c596248(param_2,0x200007d1);
  func_0x0c596f60(param_2,0,0);
  if (iRam20109c34 == 0) {
    iRam20109c34 = func_0x0c596978(0xc6ff38d);
    func_0x0c5960a0(0x20109c28);
    func_0x0c597358(0x20109c28,0x24);
    func_0x0c596de0(0x20109c28,0x1f1f1f);
    func_0x0c597088(0x20109c28,0xff);
    func_0x0c595b98(0x20109c28,0x140);
    func_0x0c596858(0x20109c28,0x106);
  }
  func_0x0c597388(param_2);
  func_0x0c596930(param_2,0x20109c28,0);
  (*(code *)0x1c02af05)(param_2,iRam20109c34);
  return;
}


