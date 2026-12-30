// FUN_0c0df26c @ 0xc0df26c  (thumb)

undefined4 FUN_0c0df26c(int param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  
  pcVar1 = *(code **)(param_3 + 8);
  if ((pcVar1 != (code *)0x0) && (pcVar1 != (code *)&UNK_0c19f26d)) {
    (*pcVar1)(param_1,param_2,0);
    return 0;
  }
  if (param_1 != 0x41) {
    FUN_0c002010(0x400000);
    FUN_0c14347c(0x2cb23abc,0xd8,0x2cb23ae4,param_2);
    return 0;
  }
  FUN_0c002010(0x1000000);
  FUN_0c14a18c(0x200ee848,0,1000000,0,&UNK_0c19f249,0);
  return 0;
}


