// FUN_0c626d78 @ 0xc626d78  (thumb)

int FUN_0c626d78(int param_1,int param_2,undefined4 param_3)

{
  if (cRam201060fc == '\0') {
    func_0x0c5960a0(0x201060f0);
    func_0x0c597088(0x201060f0,0x19);
    func_0x0c596de0(0x201060f0,0xffffff);
    func_0x0c597218(0x201060f0,0);
    func_0x0c597358(0x201060f0,0x28);
    func_0x0c5968a0(0x201060f0,0);
    func_0x0c5977d8(0x201060f0,0);
    func_0x0c595e90(0x201060f0,0);
    func_0x0c596448(0x201060f0,0);
    func_0x0c5970a0(0x201060f0,0);
    func_0x0c596990(0x201060f0,0);
    cRam201060fc = '\x01';
  }
  func_0x0c596930(param_1,0x201060f0,0);
  FUN_0c90cda8(param_1);
  *(undefined1 *)(param_1 + 0x58) = 0;
  *(int *)(param_1 + 0x54) = param_2;
  FUN_0c626c38(param_1,param_2,param_3);
  FUN_0c6265f8(param_1,param_2);
  if ((*(char **)(param_2 + 8) != (char *)0x0) && (**(char **)(param_2 + 8) != '\0')) {
    FUN_0c626770(param_1,param_2);
  }
  FUN_0c626660(param_1);
  func_0x0c596cf0(param_1,2);
  func_0x0c5964b8(param_1,0x10);
  return param_1;
}


