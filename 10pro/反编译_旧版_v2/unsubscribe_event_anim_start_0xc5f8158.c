// unsubscribe_event_anim_start @ 0xc5f8158  (FUN_0c3a2658)

void unsubscribe_event_anim_start(int param_1)

{
  if (param_1 != 0xe) {
    func_0x0c130d20(3,0x2cc00574,param_1);
    return;
  }
  if (pcRam201253b0 != (code *)0x0) {
    (*pcRam201253b0)();
    return;
  }
  func_0x0c130d20(3,0x2cc00558);
  return;
}


