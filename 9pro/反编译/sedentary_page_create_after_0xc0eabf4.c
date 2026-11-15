// sedentary_page_create_after @ 0xc0eabf4  (thumb)

void sedentary_page_create_after(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = func_0x0c3451e0(param_2);
  func_0x0c06b0e8(6,0x2c642604,0x2c7439c5,0x2c645a40,uVar1,param_2 + 8,
                  *(undefined4 *)(param_2 + 0x4c));
  if ((*(char *)(param_2 + 8) != '\0') && ((*(uint *)(param_2 + 0x4c) & 0x201f00) == 0x200400)) {
    func_0x0c454eb0(param_2,param_2 + 8,1,(int)*(char *)(param_2 + 0x48));
  }
  return;
}


