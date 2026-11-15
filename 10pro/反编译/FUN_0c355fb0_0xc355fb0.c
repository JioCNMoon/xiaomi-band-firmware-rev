// FUN_0c355fb0 @ 0xc355fb0  (FUN_0c3a2658)

void FUN_0c355fb0(int param_1,int param_2)

{
  byte bVar1;
  byte bStack_11;
  
  param_1 = param_1 + param_2 * 0x3c;
  if (*(char *)(param_1 + 0x36) != '\0') {
    switch(param_2) {
    case 0:
      bStack_11 = 0xbb;
      rock_climbing(uRam20108fdc,0x26,&bStack_11);
      bStack_11 = 0xbb;
      rock_climbing(uRam20108fdc,0x27,&bStack_11);
      func_0x0c130d20(6,0x2cb6f418);
      return;
    case 1:
      bStack_11 = 0;
      func_0x0c354834(uRam20108fdc,0x28,&bStack_11,1);
      bVar1 = bStack_11 & 0xf0 | 0xb;
      break;
    case 2:
      bStack_11 = 0;
      func_0x0c354834(uRam20108fdc,0x28,&bStack_11,1);
      bVar1 = bStack_11 & 0xf | 0xb0;
      break;
    case 3:
      bStack_11 = 0xbb;
      rock_climbing(uRam20108fdc,0x29,&bStack_11);
      func_0x0c130d20(6,0x2cb6f448);
      return;
    default:
      goto LAB_0c356002;
    }
    goto code_r0x0c355ff0;
  }
  if (*(char *)(param_1 + 0x37) == '\0') {
    return;
  }
  switch(param_2) {
  case 0:
    bStack_11 = 0x33;
    rock_climbing(uRam20108fdc,0x26,&bStack_11);
    bStack_11 = 0x33;
    rock_climbing(uRam20108fdc,0x27,&bStack_11);
    func_0x0c130d20(6,0x2cb6f45c);
    break;
  case 1:
    bStack_11 = 0;
    func_0x0c354834(uRam20108fdc,0x28,&bStack_11,1);
    bVar1 = bStack_11 & 0xf0 | 3;
    goto code_r0x0c355ff0;
  case 2:
    bStack_11 = 0;
    func_0x0c354834(uRam20108fdc,0x28,&bStack_11,1);
    bVar1 = bStack_11 & 0xf | 0x30;
code_r0x0c355ff0:
    bStack_11 = bVar1;
    rock_climbing(uRam20108fdc,0x28,&bStack_11);
    func_0x0c130d20(6,0x2cb6f434,bVar1);
    break;
  case 3:
    bStack_11 = 0x33;
    rock_climbing(uRam20108fdc,0x29,&bStack_11);
    func_0x0c130d20(6,0x2cb6f478);
  }
LAB_0c356002:
  return;
}


